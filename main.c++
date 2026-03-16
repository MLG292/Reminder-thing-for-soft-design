#include <iostream>
#include <string>
using namespace std;
bool check_carbo(int carbo);
int main(){
int carbo = 0;
int total = 0;
bool barbo = false;

for(int i = 0; i < 3; i++) {
cout << "What is the carbo dioxo level?" << endl;
cin >> carbo;
total += carbo;
}
total = total / 3;

//cout << "Did you know your name is " << name << "?" << endl;
//getline(cin, name);

barbo = check_carbo(total);
if(barbo == true) {
    cout << "You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. You will die. ";
} else {
     cout << "You will live. You will live. You will live. You will live. You will live.mason You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. You will live. ";
}
return 0;
}

bool check_carbo(int carbo) {
if(carbo >= 1000) {
    return true;
} else {
    return false;
}
}