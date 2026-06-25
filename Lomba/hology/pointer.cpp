#include <iostream>

void updateValue(int *p) {
    *p = 10;  // Mengubah nilai di alamat yang ditunjuk pointer
}

int main() {
    int num = 5;
    std::cout << "Sebelum: " << num << std::endl;
    updateValue(&num);  // Mengirim alamat memori dari num
    std::cout << "Setelah: " << num << std::endl;  // num berubah menjadi 10
    return 0;
}

// #include <iostream>

// int updateValue(int p) {
//     p = 10;  // Mengubah nilai di alamat yang ditunjuk pointer
//     return p;
// }

// int main() {
//     int num = 5;
//     std::cout << "Sebelum: " << num << std::endl;
//     num=updateValue(num);  // Mengirim alamat memori dari num
//     std::cout << "Setelah: " << num << std::endl;  // num berubah menjadi 10
//     return 0;
// }

