/*
Md Imad Fuad
June 19, 2026
Homework 4 - arrays
*/

#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

const int SIZE = 5;

// function prototype
void winningDigits(int winning[]);
void userTicket(int ticket[]);
bool checkrepeat(int arr[], int index, int number);
int checkWinner(int winning[], int ticket[]);
void printResult(int winning[], int ticket[], int match);

int main(){

    srand(time(0));

    int winning[SIZE] = {0};
    int ticket[SIZE] = {0};

    winningDigits(winning);

    userTicket(ticket);

    int match = checkWinner(winning, ticket);

    printResult(winning, ticket, match);

    return 0;
}


// function to generate 5 winning digits between 1 and 19
void winningDigits(int winning[]){

    int number;

    for(int i = 0; i<SIZE; i++){

        number = rand()%19 + 1;

        while(checkrepeat(winning, i, number)){
            number = rand()%19 + 1;
        }

        winning[i] = number;
    }
}


// function to ask user to enter 5 numbers between 1 and 19
void userTicket(int ticket[]){

    int number;

    for(int i = 0; i<SIZE; i++){

        cout<<"Enter a number between 1 and 19: ";
        cin>>number;

        while(number<1 || number>19 || checkrepeat(ticket, i, number)){
            cout<<"Invalid or repeated number. Enter another number: ";
            cin>>number;
        }

        ticket[i] = number;
    }
}


// function to check if a number is repeated in the array
bool checkrepeat(int arr[], int index, int number){

    for(int i = 0; i<index; i++){
        if(arr[i] == number)
            return true;
    }

    return false;
}


// function to compare winning digits and user ticket
int checkWinner(int winning[], int ticket[]){

    int match = 0;

    for(int i = 0; i<SIZE; i++){
        if(winning[i] == ticket[i])
            match++;
    }

    return match;
}


// function to print the result
void printResult(int winning[], int ticket[], int match){

    cout<<"\nWinning digits =\t";
    for(int i = 0; i<SIZE; i++){
        cout<<winning[i]<<"\t";
    }

    cout<<"\nUser ticket =\t\t";
    for(int i = 0; i<SIZE; i++){
        cout<<ticket[i]<<"\t";
    }

    cout<<"\nMatch numbers =\t\t"<<match<<endl;
}