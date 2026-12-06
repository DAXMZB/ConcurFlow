#include <iostream>

class ResourceGuard
{
public:
    // Constructor
    ResourceGuard()
    {
        // TODO 1: 印出 "Resource Acquired""
        std::cout << "Resource Acquired\n";
    }

    // Destructor
    ~ResourceGuard()
    {
        // TODO 2: 印出 "Resource Released"
        std::cout << "Resource Released\n";
    }
};

int main()
{
    std::cout << "Program Start\n";

    {
        ResourceGuard guard;
        std::cout << "Inside Scope\n";
    }

    std::cout << "Program End\n";
    return 0;
}