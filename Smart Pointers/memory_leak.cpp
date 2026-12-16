#include <iostream>

using namespace std;
void func(){
    for(int i = 0; i < 10000; i++){
        int *a = new int(i);
        delete a; // if we don't delete - memory leak 
    }
}

int main(){
    func();

    return 0;
}