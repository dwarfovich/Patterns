#include <iostream>
#include <memory>

class Implementation
{
public:
    virtual ~Implementation()  = default;
    virtual void doJob() const = 0;
};

class ConcreteImplementationA : public Implementation
{
public:
    void doJob() const override { std::cout << "ConcreteImplementationA is doing its job." << std::endl; }
};

class ConcreteImplementationB : public Implementation
{
public:
    void doJob() const override { std::cout << "ConcreteImplementationB is doing its job." << std::endl; }
};

class Abstraction
{
public:
    virtual ~Abstraction() = default;

    virtual void doJob() const
    {
        if (implementation_) {
            implementation_->doJob();
        }
    }
    virtual void setImplementation(std::unique_ptr<Implementation> impl) { implementation_ = std::move(impl); }

protected:
    std::unique_ptr<Implementation> implementation_;
};

int main()
{
    Abstraction abstraction;
    abstraction.setImplementation(std::make_unique<ConcreteImplementationA>());
    abstraction.doJob();
    abstraction.setImplementation(std::make_unique<ConcreteImplementationB>());
    abstraction.doJob();
}