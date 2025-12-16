#include <gtest/gtest.h>
#include <memory>
#include "Executor.hpp"
#include "PoseEq.hpp"

namespace adas
{
    // 测试套
    TEST(BusTest, should_return_init_pose_when_Bus_without_command)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));

        // when

        // then
        const Pose target({0, 0, 'E'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_default_pose_when_Bus_without_init_and_command)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor());
        // when
        
        // then
        const Pose target({0, 0, 'N'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_x_plus_1_when_Bus_given_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        // when
        executor->Execute("M");
        // then
        const Pose target({1, 0, 'E'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_x_minus_1_when_Bus_given_command_is_M_and_facing_is_W)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'W'}, 2));
        // when
        executor->Execute("M");
        // then
        const Pose target({-1, 0, 'W'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_y_plus_1_when_Bus_given_command_is_M_and_facing_is_N)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'N'}, 2));
        // when
        executor->Execute("M");
        // then
        const Pose target({0, 1, 'N'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_y_minus_1_when_Bus_given_command_is_M_and_facing_is_S)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'S'}, 2));
        // when
        executor->Execute("M");
        // then
        const Pose target({0, -1, 'S'});
        ASSERT_EQ(target, executor->Query());
    }

    // L
    TEST(BusTest, should_return_y_plus_1_and_facing_N_given_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        // when
        executor->Execute("L");
        // then
        const Pose target({1, 0, 'N'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_x_minus_1_and_facing_W_given_command_is_L_and_facing_is_N)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'N'}, 2));
        // when
        executor->Execute("L");
        // then
        const Pose target({0, 1, 'W'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_y_minus_1_and_facing_S_given_command_is_L_and_facing_is_W)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'W'}, 2));
        // when
        executor->Execute("L");
        // then
        const Pose target({-1, 0, 'S'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_x_plus_1_and_facing_E_given_command_is_L_and_facing_is_S)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'S'}, 2));
        // when
        executor->Execute("L");
        // then
        const Pose target({0, -1, 'E'});
        ASSERT_EQ(target, executor->Query());
    }

    // R
    TEST(BusTest, should_return_y_minus_1_and_facing_S_given_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        // when
        executor->Execute("R");
        // then
        const Pose target({1, 0, 'S'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_x_plus_1_and_facing_E_given_command_is_R_and_facing_is_N)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'N'}, 2));
        // when
        executor->Execute("R");
        // then
        const Pose target({0, 1, 'E'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_y_plus_1_and_facing_N_given_command_is_R_and_facing_is_W)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'W'}, 2));
        // when
        executor->Execute("R");
        // then
        const Pose target({-1, 0, 'N'});
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusTest, should_return_x_minus_1_and_facing_W_given_command_is_R_and_facing_is_S)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'S'}, 2));
        // when
        executor->Execute("R");
        // then
        const Pose target({0, -1, 'W'});
        ASSERT_EQ(target, executor->Query());
    }
}  // namespace adas