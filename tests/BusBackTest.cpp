#include <gtest/gtest.h>
#include "Executor.hpp"
#include "PoseEq.hpp"

namespace adas
{
    TEST(BusBackTest, should_return_x_minus_1_and_facing_E_given_status_is_back_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BM");
        
        // then
        const Pose target{-1, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_2_and_facing_E_given_status_is_back_fast_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BFM");
        
        // then
        const Pose target{-2, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_plus_1_and_facing_E_given_status_is_back_back_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BBM");
        
        // then
        const Pose target{1, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_plus_2_and_facing_E_given_status_is_back_back_fast_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BBFM");
        
        // then
        const Pose target{2, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_1_and_facing_E_given_status_is_back_fast_fast_command_is_M_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BFFM");
        
        // then
        const Pose target{-1, 0, 'E'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_1_and_facing_S_given_status_is_back_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BL");
        
        // then
        const Pose target{-1, 0, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_2_and_facing_S_given_status_is_back_fast_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BFL");
        
        // then
        const Pose target{-2, 0, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_plus_1_and_facing_N_given_status_is_back_back_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BBL");
        
        // then
        const Pose target{1, 0, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_plus_2_and_facing_N_given_status_is_back_back_fast_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BBFL");
        
        // then
        const Pose target{2, 0, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_1_and_facing_S_given_status_is_back_fast_fast_command_is_L_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BFFL");
        
        // then
        const Pose target{-1, 0, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_1_and_facing_N_given_status_is_back_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BR");
        
        // then
        const Pose target{-1, 0, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_2_and_facing_N_given_status_is_back_fast_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BFR");
        
        // then
        const Pose target{-2, 0, 'N'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_plus_1_and_facing_S_given_status_is_back_back_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BBR");
        
        // then
        const Pose target{1, 0, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_plus_2_and_facing_S_given_status_is_back_back_fast_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BBFR");
        
        // then
        const Pose target{2, 0, 'S'};
        ASSERT_EQ(target, executor->Query());
    }

    TEST(BusBackTest, should_return_x_minus_1_and_facing_N_given_status_is_back_fast_fast_command_is_R_and_facing_is_E)
    {
        // given
        std::unique_ptr<Executor> executor(Executor::NewExecutor({0, 0, 'E'}, 2));
        
        // when
        executor->Execute("BFFR");
        
        // then
        const Pose target{-1, 0, 'N'};
        ASSERT_EQ(target, executor->Query());
    }
}