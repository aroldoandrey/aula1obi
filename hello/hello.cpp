#include <iostream>

using namespace std;

int main(void){
    float X, Y, Z;
    cin >> X >> Y >> Z;
    if((X + Y) <= (Z + 0.5) ){
        cout << 1;
    } else {
        cout << 0;
    }

    return 0;
}