#include <bits/stdc++.h>
using namespace std;

char broard[3][3];

bool valid(int r, int c){
  
  return r>=0 and r< 3 and c>=0 and c < 3 and broard[r][c] == '_';
     
}

bool hasWon(char player)
{

    for (int i = 0; i < 3; i++)
    {
        if (broard[i][0] == player && broard[i][1] == player && broard[i][2] == player)
        {
            return true;
        }
    }

    for (int j = 0; j < 3; j++)
    {
        if (broard[0][j] == player && broard[1][j] == player && broard[2][j] == player)
        {
            return true;
        }
    }

    if (broard[0][0] == player && broard[1][1] == player && broard[2][2] == player)
    {
        return true;
    }
    if (broard[0][2] == player && broard[1][1] == player && broard[2][0] == player)
    {
        return true;
    }
    return false;
}

void displayboard(){
    for(int i =0; i <3;i++){
     for(int j =0; j <3;j++){
          cout << broard[i][j];
     }
     cout << endl;
    }
}

int main()
{  
    char player = 'X';
    int moves = 0;

     for(int i =0; i <3;i++){
      for(int j =0; j <3;j++){
          broard[i][j] ='_';
      }
    }

     system("clear");
     displayboard();


    while(moves<9)
    {
        int r,c;
        cin >> r>> c;
        
        if(valid(r,c)==false){
           system("clear");
           displayboard();
          cout << "Invalid move, try again";
          continue;
        }
            //moves is valid

            broard[r][c] =player;
            moves++;

            system("clear");
            displayboard();

            if(hasWon(player))
            {
                cout << "Player " << player << " has won the game" << endl;
                break;
            }         
           
            if(moves ==9){
                cout<<"Its a draw";
                break;
            }

            if(player == 'X'){
               player = 'O';
            }
            else{
            player = 'X';
               
            }

    }
    
    
return 0;   
}