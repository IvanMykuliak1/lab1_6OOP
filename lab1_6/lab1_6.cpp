#include "Long.h"
#include <iostream>

int main() {
    Long a, b;

    std::cout << "--- Object A ---" << std::endl;
    a.Read();

    std::cout << "\n--- Object B (Manual Init) ---" << std::endl;
    Long::Pair p;  //← 
    p.Init(10, 20);
    b.Init(p);
    b.Display();

    std::cout << "\n--- Operations (A and B) ---" << std::endl;

    Long sum = a.Add(b);
    std::cout << "Sum (A + B): "; sum.Display();

    Long diff = a.Subtract(b);
    std::cout << "Difference (A - B): "; diff.Display();

    Long prod = a.Multiply(b);
    std::cout << "Product (A * B): "; prod.Display();

    std::cout << "\ntoString: " << a.toString() << std::endl;

    return 0;
}