#include <iostream>
#include <ctime>
void drawboard(char *spaces);
void playermove(char *spaces, char player);
void computermove(char*spaces, char computer);
bool checkWinner (char*spaces , char player , char computer);
bool checkTie (char*spaces);


int main ()
{
    int flag;
    while(true){
    std :: cout<<"Do u want to play agianst the computer or a human (for computer press 1 / for human press 0 ): ";
    std :: cin>> flag;
    if (flag == 0 || flag == 1){
    char spaces[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    char player1 = 'X';
    char player2 = 'O'; 
    char computer = 'O';
    bool running = true;

    drawboard(spaces);
    while (running){
        playermove(spaces, player1);
        drawboard(spaces);
        if (checkWinner(spaces,player1, computer)){
            running = false;
            break;
        }
        else if(checkTie(spaces)){
            running = false;
            break;
        }
        if(flag){
        computermove(spaces,computer);
        drawboard(spaces);
        if (checkWinner(spaces,player1, computer)){
            running = false;
            break;
        } 
        else if(checkTie(spaces)){
            running = false;
            break;
        }   }
        else{playermove(spaces,player2);
        drawboard(spaces);
        if (checkWinner(spaces,player1, player2)){
            running = false;
            break;
        } 
        else if(checkTie(spaces)){
            running = false;
            break;
        }   

        }
    }
}
}
   
   
    std::cout << "thanks for playing!\n";
    return 0;
}

void drawboard(char*spaces){
    std::cout << "     |     |     " << "\n";
    std::cout << "  "<< spaces[0] <<"  |  " << spaces[1] << "  |  " << spaces[2] << "  " << "\n";
    std::cout << "_____|_____|_____" << "\n";
    std::cout << "     |     |     " << "\n";
    std::cout << "  "<< spaces[3] <<"  |  " << spaces[4] << "  |  " << spaces[5] << "  " << "\n";
    std::cout << "_____|_____|_____" << "\n";
    std::cout << "     |     |     " << "\n";
    std::cout << "  "<< spaces[6] <<"  |  " << spaces[7] << "  |  " << spaces[8] << "  " << "\n";
    std::cout << "\n";
}
void playermove(char*spaces, char player){
    int number;
    while(!number > 0 || !number < 8){
        std::cout << "Enter a spot to place a mraker (1-9): ";
        std::cin >> number;
        number--;
        if (spaces[number] == ' '){
            spaces[number] = player;
            break;
        }
    }
         
    
}
void computermove(char*spaces, char computer){
    int number;
    srand(time(0));
    while(true){
        number = rand () % 9;
        if (spaces[number] == ' '){
            spaces[number] = computer;
            break;
        }
    }
}
bool checkWinner (char* spaces , char player , char computer){
        //row1
        if(spaces[0] !=' '&& spaces[0] ==  spaces[1] && spaces[1] == spaces[2]){
            spaces[0] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }
        //row 2
        else if(spaces[3] !=' '&& spaces[3] ==  spaces[4] && spaces[4] == spaces[5]){
            spaces[3] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }

        //row 3
        else if(spaces[6] !=' '&& spaces[6] ==  spaces[7] && spaces[7] == spaces[8]){
            spaces[6] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }
    
        // col 1
        else if(spaces[0] !=' '&& spaces[0] ==  spaces[3] && spaces[3] == spaces[6]){
            spaces[0] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }
    
        // col 2
        else if(spaces[1] !=' '&& spaces[1] ==  spaces[4] && spaces[4] == spaces[7]){
            spaces[1] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }
    
        // col 3
        else if(spaces[2] !=' '&& spaces[2] ==  spaces[5] && spaces[5] == spaces[8]){
            spaces[2] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }
    
        // diag 1
        else if(spaces[0] !=' '&& spaces[0] ==  spaces[4] && spaces[4] == spaces[8]){
            spaces[0] == player ? std::cout << "you win\n" : std::cout << " you lose\n";
        }
    
        // diag 2
        else if(spaces[2] !=' '&& spaces[2] ==  spaces[4] && spaces[4] == spaces[6]){
            spaces[2] == player ? std::cout << "you win\n" : std::cout << " you lose\n";

        }
        else {
            return false;
        }

    return true;
}
bool checkTie (char*spaces)
{
    for(int i = 0; i < 9; i++){
        if(spaces[i] == ' '){
            return false;
        }
    }
    std:: cout << "IT'S A TIE!\n";
    return true;
}
 