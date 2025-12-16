#include <gtest/gtest.h>
#include "Executor.hpp"
#include "PoseEq.hpp"

namespace adas
{
    TEST(RoadsterFastTest, should_return_x_plus_4_and_facing_E_given_status_is_fast_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 1));
        
        // when
        executor->Execute("FM");
        
        // then
        const Pose target{4, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_x_plus_1_and_y_plus_1_and_facing_N_given_status_is_fast_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 1));
        
        // when
        executor->Execute("FL");
        
        // then
        const Pose target{1, 1, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_x_plus_1_and_y_minus_1_and_facing_S_given_status_is_fast_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 1));
        
        // when
        executor->Execute("FR");
        
        // then
        const Pose target{1, -1, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_y_plus_2_and_facing_N_given_command_is_FFM_and_facing_is_N)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'N'}, 1));
        
        // when
        executor->Execute("FFM");
        
        // then
        const Pose target{0, 2, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_y_plus_4_and_facing_N_given_command_is_FM_and_facing_is_N)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'N'}, 1));
        
        // when
        executor->Execute("FM");
        
        // then
        const Pose target{0, 4, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_y_minus_4_and_facing_S_given_command_is_FM_and_facing_is_S)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'S'}, 1));
        
        // when
        executor->Execute("FM");
        
        // then
        const Pose target{0, -4, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_x_minus_4_and_facing_W_given_command_is_FM_and_facing_is_W)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'W'}, 1));
        
        // when
        executor->Execute("FM");
        
        // then
        const Pose target{-4, 0, 'W'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(RoadsterFastTest, should_return_x_plus_4_and_facing_E_given_command_is_FM_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 1));
        
        // when
        executor->Execute("FM");
        
        // then
        const Pose target{4, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }
}
