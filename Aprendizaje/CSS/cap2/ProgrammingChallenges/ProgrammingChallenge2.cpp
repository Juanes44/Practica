#include <iostream>
using namespace std;

int main(){

    const float percent = 0.58;
    float Total_Sales = 8.6E6, predict;

    predict= (Total_Sales*percent)+Total_Sales;

    cout << "The predict is: " << predict;

}