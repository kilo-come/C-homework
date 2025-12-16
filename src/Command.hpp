#pragma once
#include "Executormpl.hpp"
#include "PoseHandler.hpp"
#include "ActionGroup.hpp"
#include <functional>

namespace adas{
    /*
    class ICommand{
        public:
            virtual ~ICommand() = default;
            virtual void DoOperate(PoseHandler& poseHandler) const noexcept = 0;
    };
    */

    class MoveCommand final
    {
        public:
            ActionGroup operator()(PoseHandler& poseHandler) const noexcept
            {
                ActionGroup actionGroup;

                const auto action =
                    poseHandler.IsReverse() ? ActionType::BACKWARD_1_STEP_ACTION : ActionType::FORWARD_1_STEP_ACTION;

                if (poseHandler.IsFast() && poseHandler.IsRoadster()) {
                    for(int i=0;i<3;++i){
                        actionGroup.PushAction(action);
                    }
                }
                else if(poseHandler.IsFast() && !poseHandler.IsRoadster()){
                    actionGroup.PushAction(action);
                }
                else if(!poseHandler.IsFast() && poseHandler.IsRoadster()){
                    actionGroup.PushAction(action);
                }

                actionGroup.PushAction(action);
                return actionGroup;
            }
    };

    class TurnLeftCommand final
    {
    public:
        ActionGroup operator()(PoseHandler& poseHandler) const noexcept
        {
            ActionGroup actionGroup;
            const auto action_move =
                    poseHandler.IsReverse() ? ActionType::BACKWARD_1_STEP_ACTION : ActionType::FORWARD_1_STEP_ACTION;

            const auto action_turn =
                poseHandler.IsReverse() ? ActionType::REVERSE_TURNLEFT_ACTION : ActionType::TURNLEFT_ACTION;

            if (poseHandler.IsFast()) {
                actionGroup.PushAction(action_move);
            }
            if (poseHandler.IsBus()) {
                actionGroup.PushAction(action_move);
            }

            actionGroup.PushAction(action_turn);

            if(poseHandler.IsRoadster()){
                actionGroup.PushAction(action_move);
            }

            return actionGroup;
        }
    };

    class TurnRightCommand final
    {
    public:
        ActionGroup operator()(PoseHandler& poseHandler) const noexcept
        {
            ActionGroup actionGroup;
            const auto action_move =
                    poseHandler.IsReverse() ? ActionType::BACKWARD_1_STEP_ACTION : ActionType::FORWARD_1_STEP_ACTION;

            const auto action_turn =
                poseHandler.IsReverse() ? ActionType::REVERSE_TURNRIGHT_ACTION : ActionType::TURNRIGHT_ACTION;

            if (poseHandler.IsFast()) {
                actionGroup.PushAction(action_move);
            }
            if (poseHandler.IsBus()) {
                actionGroup.PushAction(action_move);
            }

            actionGroup.PushAction(action_turn);

            if(poseHandler.IsRoadster()){
                actionGroup.PushAction(action_move);
            }
            
            return actionGroup;
        }
    };

    class FastCommand final
    {
        public:
            ActionGroup operator()(PoseHandler& poseHandler) const noexcept
            {
                ActionGroup actionGroup;

                const auto action = ActionType::BE_FAST_ACTION;

                actionGroup.PushAction(action);
                return actionGroup;
            }
    };

    class ReverseCommand final
    {
        public:
            ActionGroup operator()(PoseHandler& poseHandler) const noexcept
            {
                ActionGroup actionGroup;

                const auto action = ActionType::BE_REVERSE_ACTION;

                actionGroup.PushAction(action);
                return actionGroup;
            }
    };

    class TurnRoundCommand final
    {
    public:
        ActionGroup operator()(PoseHandler& poseHandler) const noexcept
        {
            if (poseHandler.IsReverse()) {
                return ActionGroup();
            }

            if (poseHandler.IsFast()) {
                return ActionGroup({ActionType::FORWARD_1_STEP_ACTION, ActionType::TURNLEFT_ACTION,
                                    ActionType::FORWARD_1_STEP_ACTION, ActionType::TURNLEFT_ACTION});
            }

            return ActionGroup(
                {ActionType::TURNLEFT_ACTION, ActionType::FORWARD_1_STEP_ACTION, ActionType::TURNLEFT_ACTION});
        }
    };
};