#include <iostream>

class Singleton
{
public:
    static Singleton& get()
    {
        static Singleton instance;

        return instance;
    }

    Singleton(const Singleton&)      = delete;
    Singleton(Singleton&&)           = delete;
    void operator=(const Singleton&) = delete;
    void operator=(Singleton&&)      = delete;

    static void doJob() { std::cout << "Singleton is doing its job." << std::endl; }

private:
    Singleton() = default;
};

int main()
{
    Singleton::get().doJob();

    return 0;
}
