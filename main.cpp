#include <string>

#include <iostream>
using namespace std;
void one ();
void two ();
void max();
void mod();

int main(){
    int decision = 0;
    cout<<"1(switch the values stored in two variable)"<<endl;
    cout<<"2(sort 2 numbers)"<<endl;
    cout<<"3(A bit harder: Find the largest number in an int array)"<<endl;
    cout<<"4(Use Modulus math to solve a problem)"<<endl;
    cout<<"Choose a number"<<endl;

    cin>>decision;
    switch (decision) {
        case 1:
            one();
        case 2:
            two();
        case 3:
            max();
        case 4:
            mod();
    }
}
//Switches the value between 2 containers.
//ex.
//  jar 1 has 5 dollars and jar 2 only has one dollar. but once this function is ran the money from each jar
//  switches to the other jar. resulting in jar 1 with 1 dollar and jar 2 with 5 dollars
void one() {
    int card1 = 1;
    int card2 = 3;
    int slot = 0;//to be able to save the value of one of the variables
    cout<<"im going to switch the two cards"<<endl;
    cout<<"card 1="<< card1  <<endl<<"card 2 = "<<card2 <<endl;
    //switches the placement of the variables
    slot=card1;
    card1=card2;
    card2=slot;
    cout<<"card 1="<< card1  <<endl<<"card 2 = "<<card2 <<endl;



}


// Identifies which of the two entered numbers by the user is higher or lower than the other through comparing them to each other
void two () {
    float first=0.0;
    float second=0.0;
    cout<<"im going to sort out two numbers you input."<<endl;
    cout<<"enter your first number"<<endl;
    cin>>first;
    cout<<"enter your second number"<<endl;
    cin>>second;
    // to identify which one is higher or lower than the other number
    if (first<second) {
        cout<<"LowestNum: "<<first<<endl;
        cout<<"HighestNum: "<<second<<endl;
    }
    else if (first>second) {
        cout<<"LowestNum: "<<second<<endl;
        cout<<"HighestNum: "<<first<<endl;
    }
    else if (first==second) {
        cout<<"you gave me 2 numbers of the same value"<<endl;
    }

}



// This finds the largest number within the array regardless of where it is located inside the array. it loops through
// the array whilst comparing numbers finding which is greater
//ex.
//5 is compared to 9 the slot is equal to 9. 9 is then compared to everything until a number greater than 9 is found
// which will then be what slot is equal to.
void max() {
    int array[] = {123,5,2,9,4,6,7,1, 99, 323,43345,45,456,234};
    int size = sizeof(array)/sizeof(array[0]);
    int slot = 0;

    for (int i = 0; i < size; i++) {//identifies which number inside the array is highest
        if (array[i] > slot) {
            slot = array[i];
        }
    }
    cout << slot << endl;


}

//this converts total seconds to minutes and seconds
//
//
//
void mod() {
    int secondsDividend = 196;
    int secondsDivisor = 60;
    int minutesQuotient = secondsDividend / secondsDivisor;//provides the quotient
    int secondsRemainder = secondsDividend % secondsDivisor;//provides the remainer or seconds
    cout<< minutesQuotient << " minutes and "<<secondsRemainder<<" seconds"<<endl;

}
