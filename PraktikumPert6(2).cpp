// Source code

#include <iostream>
using namespace std;

int main(){
    string arr[] = {"Zee", "Shani", "Christy", "Gracia", "Marsha", "Chika"};
    int size = sizeof(arr) / sizeof(arr[0]);
    bool find = false;

    string target = "Zee";

    for (int i = 0; i < size; i++){
        if (arr[i] == target) {
            cout << "Nama " << arr[i] << "ditemukan pada index ke-" << i;
            find = true;
            break;
        }
    }

    if (!find){
        cout << "Data tidak ditemukan";
    }

    return 0;
}