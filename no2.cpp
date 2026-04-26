#include <iostream>
using namespace std;

int main() {
    for(int a=0; a<=8; a+=2){
        for(int b=1; b<=9; b+=2){
            for(int c = 1; c <= 9; c++){
                if(c == 5) c++;
                
                for(int d = 0; d <=9; d+=3){
                    cout << a << b << c << d <<endl;

                }
            }
        }
    }
    return 0;
}