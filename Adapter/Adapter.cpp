#include <iostream>
#include <string>

class Supplier
{
public:
    virtual ~Supplier() = default;

    virtual const std::string& getMessage() const
    {
        static const std::string message = "Hello from Supplier";
        return message;
    };
};

class Service
{
public:
    virtual ~Service() = default;

    virtual void printMessage(const Supplier& supplier) const { std::cout << supplier.getMessage() << '\n'; };
};

class Adaptee
{
public:
    int getData() const { return 42; }
};

class Adapter : public Supplier
{
public:
    Adapter(const Adaptee& adaptee) : adaptee_(adaptee) {}
    const std::string& getMessage() const override
    {
        static const std::string message = "Adapter: The answer is " + std::to_string(adaptee_.getData());
        return message;
    }

private:
    const Adaptee& adaptee_;
};

int main()
{
    Service  service;
    Supplier supplier;
    service.printMessage(supplier);
    Adaptee adaptee;
    Adapter adapter(adaptee);
    service.printMessage(adapter);

    return 0;
}
