#include <iostream>

using namespace std;

void swap_in_rigth(int* a, int* b, int* c) {
    *a = *a + *b + *c;

    *b = *a - (*b + *c);
    *c = *a - (*b + *c);
    *a = *a - (*b + *c);
}

int main() {
    int a = 11, b = 22, c = 33;

    int* ptr_a = &a;
    int* ptr_b = &b;
    int* ptr_c = &c;

    std::cout << "Before: " << *ptr_a << " " << *ptr_b << " " << *ptr_c << std::endl;

    swap_in_rigth(ptr_a, ptr_b, ptr_c);

    std::cout << "After:  " << *ptr_a << " " << *ptr_b << " " << *ptr_c << std::endl;



	return 0;
}