#pragma once

namespace adas
{
    template <typename T>
    class Singleton final
    {
        public:
            // 【修改点 1】：移除 Instance 函数的 noexcept 关键字。
            // 这样它就不会强迫 T 的构造函数也是 noexcept，解决了与 CmderFactory 构造函数的冲突。
            static T& Instance(void)
            {
                // 【可选优化】：使用 {} 初始化，这是 C++11 推荐的惯用法，且线程安全。
                static T instance{};
                return instance;
            }

            // Singleton 类的构造、析构、拷贝和赋值保持不变 (已正确设置为 deleted/private)。
            Singleton(const Singleton&) noexcept = delete;
            Singleton& operator=(const Singleton&) noexcept = delete;

        private:
            Singleton(void) noexcept = default;
            ~Singleton(void) noexcept = default;
    };
}  // namespace adas