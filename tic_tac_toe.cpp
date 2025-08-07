#include<iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void player_choice(char spaces[]);
void computer_choice(char spaces[]);
void draw_board(char spaces[]);
bool result(char spaces[]);
int main(){
    char spaces[9] = {' ' , ' ' , ' ', ' ' ,' ' , ' ' , ' ', ' ' ,' ' };
    bool running  = true;
    do{
        system("cls"); 
        draw_board(spaces);
        player_choice(spaces);
        computer_choice(spaces);
        draw_board(spaces);
        running = result(spaces);
    }while(running);

}
void player_choice(char spaces[]){
    int choice;
    bool flag;
    do{
        cout << "Enter your choice (1-9) :";
        cin >> choice;
        choice --;
        if (choice >= 0 && choice <= 8){
            if (spaces[choice] == ' '){
                flag = false;
            }
            else{
                flag = true;
            }
        }
        else{
            flag = true;
        }
    }while(flag);
    spaces [choice] = 'X';
}
void computer_choice(char spaces[]){
    srand(time(NULL));
    bool flag;
    int choice;
    do{
        choice = (rand() % 8);
        if (choice >= 0 && choice <= 8){
            if (spaces[choice] == ' '){
                flag = false;
            }
            else{
                flag = true;
            }
        }
        else{
            flag = true;
        }
    }while(flag);
    spaces[choice] = 'O';

}
void draw_board(char spaces[]){
    cout << endl;
    cout << "     |     |     " <<endl;
    cout << "  "<<spaces[0]<<"  |  "<<spaces[1]<<"  |  "<<spaces[2]<<"  "<<endl;
    cout << "_____|_____|_____"<<endl;
    cout << "     |     |     "<<endl;
    cout << "  "<<spaces[3]<<"  |  "<<spaces[4]<<"  |  "<<spaces[5]<<"  "<<endl;
    cout << "_____|_____|_____"<<endl;
    cout << "     |     |     "<<endl;
    cout << "  "<<spaces[6]<<"  |  "<<spaces[7]<<"  |  "<<spaces[8]<<"  "<<endl;
    cout << "     |     |     "<<endl;
    cout << endl;
}
bool result(char spaces[]){
    if (spaces[0] == 'X' && spaces[1] == 'X' && spaces[2] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[3] == 'X' && spaces[4] == 'X' && spaces[5] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[6] == 'X' && spaces[7] == 'X' && spaces[8] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[0] == 'X' && spaces[3] == 'X' && spaces[6] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[1] == 'X' && spaces[4] == 'X' && spaces[7] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[2] == 'X' && spaces[5] == 'X' && spaces[8] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[0] == 'X' && spaces[4] == 'X' && spaces[8] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[6] == 'X' && spaces[4] == 'X' && spaces[2] == 'X'){
        cout << "You Win";
        return false;
    }
    if (spaces[0] == 'O' && spaces[1] == 'O' && spaces[2] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[3] == 'O' && spaces[4] == 'O' && spaces[5] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[6] == 'O' && spaces[7] == 'O' && spaces[8] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[0] == 'O' && spaces[3] == 'O' && spaces[6] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[1] == 'O' && spaces[4] == 'O' && spaces[7] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[2] == 'O' && spaces[5] == 'O' && spaces[8] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[0] == 'O' && spaces[4] == 'O' && spaces[8] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    if (spaces[6] == 'O' && spaces[4] == 'O' && spaces[2] == 'O'){
        cout << "You Loose !!! HAHAHAHAHAHAHAH LOOOOOOOOOOSSSSERRRRRRRRRRRRRRRRR";
        return false;
    }
    return true;
}