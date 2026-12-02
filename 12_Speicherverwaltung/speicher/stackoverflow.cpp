#include <iostream>
#include <sys/resource.h>

// klasse die eine Stackoverflow verursacht
void test()
{
    test();
}


int main()
{
    // Stack Limit abfrage (Unterschiedlich für die Betriebsystem)
    rlimit rl;
    getrlimit(RLIMIT_STACK, &rl);
    std::cout << "Stack-Limit: " << rl.rlim_cur / 1024 << " KB\n";

    test();

    return 0;
}
