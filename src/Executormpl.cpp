#include "Executormpl.hpp"
#include "Command.hpp"
#include "CmderFactory.hpp"
#include "Singleton.hpp"
#include <memory>
#include <unordered_map>

namespace adas
{
    Executor* Executor::NewExecutor(const Pose& pose, int type) noexcept
    {
        return new ExecutorImpl(pose, type);
    }

    ExecutorImpl::ExecutorImpl(const Pose& pose, int type) noexcept : poseHandler(pose, type)

    {
    }

    void ExecutorImpl::Execute(const std::string& commands) noexcept
    {
        const auto cmders = Singleton<CmderFactory>::Instance().GetCmders(commands);

        std::for_each(cmders.begin(), cmders.end(),
                    [this](const Cmder& cmder) noexcept { cmder(poseHandler).DoOperate(poseHandler); });
    }

    Pose ExecutorImpl::Query() const noexcept
    {
        return poseHandler.Query();
    }

} // namespace adas
