#include <iostream>
#include <unordered_map>
#include "PoseHandler.hpp"

namespace adas
{
    PoseHandler::PoseHandler(const Pose& pose, int type = 0) noexcept
        : point(pose.x, pose.y), facing(&Direction::GetDirection(pose.heading)), type(type)
    {
    }

    void PoseHandler::Forward() noexcept
    {
        point += facing->Move();
    }

    void PoseHandler::Backward() noexcept
    {
        point -= facing->Move();
    }

    void PoseHandler::TurnLeft() noexcept
    {
        facing = &(facing->LeftOne());
    }

    void PoseHandler::TurnRight() noexcept
    {
        facing = &(facing->RightOne());
    }

    Pose PoseHandler::Query() const noexcept
    {
        Pose pose;
        pose.x = point.GetX();
        pose.y = point.GetY();
        pose.heading = facing->GetHeading();
        return pose;
    }

    void PoseHandler::Fast() noexcept
    {
        //std::cout<<"fast\n";
        fast = !fast;
    }

    void PoseHandler::Reverse() noexcept
    {
        reverse = !reverse;
    }

    bool PoseHandler::IsReverse() const noexcept
    {
        return reverse;
    }
    
    bool PoseHandler::IsFast() const noexcept
    {
        return fast;
    }

    bool PoseHandler::IsRoadster(void) const noexcept{
        return type==1;
    }

    bool PoseHandler::IsBus(void) const noexcept{
        return type==2;
    }
}  // namespace adas