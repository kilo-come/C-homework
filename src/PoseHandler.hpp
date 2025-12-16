#pragma once
#include "Executor.hpp"
#include "Direction.hpp"

namespace adas{
    class PoseHandler final{
        public:
            PoseHandler(const Pose& pose, int type) noexcept;
            PoseHandler(const PoseHandler&) = delete;
            PoseHandler& operator=(const PoseHandler&) = delete;

        public:
            void Forward() noexcept;
            void Backward() noexcept;
            void TurnLeft(void) noexcept;
            void TurnRight(void) noexcept;
            void Fast(void) noexcept;
            bool IsFast(void) const noexcept;
            void Reverse(void) noexcept;
            bool IsReverse(void) const noexcept;
            bool IsRoadster(void) const noexcept;
            bool IsBus(void) const noexcept;

            Pose Query(void) const noexcept;

        private:
            //Pose pose;
            Point point;
            const Direction* facing;
            int type; //0-一般类型 1-跑车 2-公交车
            bool fast{false};
            bool reverse{false};
    };
}  // namespace adas