#include<iostream>
using namespace std;
int main(){
    char board[3][3] = {
        {' ',' ',' '},
        {' ',' ',' '},
        {' ',' ',' '}        
    };

    char playerX = 'X', playerO = 'O';
    char currentPlayer = playerX;
    int r=-1,c=-1;
    char winner = ' ';

    for(int i = 0;i<9;i++){
        //game board
        cout<<" "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<" "<<endl;
        cout<<"---|---|---"<<endl;
        
        cout<<" "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<" "<<endl;
        cout<<"---|---|---"<<endl;
       
        cout<<" "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<" "<<endl;
        
        if(winner != ' ') break;

        cout<<"Current player is : "<<currentPlayer<<endl;
        
        //checking of ivalid inputes
        while(1){
            cout<<"Enter row and coloumn : ";
            cin>>r>>c;
            //checks character input
            if(cin.fail()){//fail state of cin
                cin.clear();//reset the functio of cin
                cin.ignore(1000, '\n');//ignore upto 1000 character until finds enter
                cout<<"Invalid input, please enter number";
                continue;
            }
            if(r<0 || r>2 || c<0 || c>2) cout<<"Invalid Input, make sure to be in range."<<endl;
            else if(board[r][c] != ' ') cout<<"Cell is already full, try another."<<endl;
            else break;

            r = c = -1;
        }

        board[r][c] = currentPlayer;
        //player switching
        currentPlayer = (currentPlayer == playerX)?playerO:playerX;

        //winner conditions
        //horizontal
        for(r = 0;r<3;r++){
            if(board[r][0] != ' ' && board[r][0] == board[r][1] && board[r][0] == board[r][2]){
            winner = board[r][0];
            break;
            }
        }
        //vertical
        for(c = 0;c<3;c++){
            if(board[0][c] != ' ' && board[0][c] == board[1][c] && board[0][c] == board[2][c]){
            winner = board[0][c];
            break;
            }
        }
        //diagonal
        if(board[0][0] != ' ' && board[0][0] == board[1][1] && board[0][0] == board[2][2]){
            winner = board[0][0];
        }
        else if(board[0][2] != ' ' && board[0][2] == board[1][1] && board[0][2] == board[2][0]){
            winner = board[0][2];
        }
    }
    if(winner != ' ') cout<<"Player "<<winner<<" is the winner."<<endl;
    else cout<<"Tie";
    return 0;
}