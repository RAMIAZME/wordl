#include <iostream>
#include <ctime>
#include <cstdlib>
#include <fstream>
#include <vector>
#define RED "\033[31m"
# define GREEN "\033[32m"
#define RESET "\033[0m"
using namespace std;
void space(string word, char answ, string underline[100],int & hp, int &isdone,string used_letters[100],int &count){
 bool found=false; string user_output_word;
for (int i = 0; i < word.length(); i++){
    if (word.at(i) == (answ)){
        underline[i]=answ;
        found=true;
    }    
}
for (int i = 0; i < word.length(); i++){
   cout << underline[i];
}
 for (int i = 0; i < word.length(); i++){
        user_output_word+=underline[i];
        if (user_output_word == word){
        cout<< GREEN << "\nYOU WON\n" << RESET;
        isdone++;
        break;
    }
}
if (found){
    if (isdone==1){
        cout<<"";
    }
    else
     cout << GREEN << "\nYou got it right\n" << RESET;
}
else{
    cout << RED << "\nYou got it wrong -1 hp\n" << RESET;
    hp--;
    if (hp == 0){
        cout << RED << "You lost the word was: " << RESET;
            cout << word;
        cout << "\n";
    }
}
used_letters[count]=answ;
count++;
cout << "You have used these letters: ";
for (int i = 0; i < count; i++)
    {
        cout << used_letters[i] << " ";
    }
}
void checking(string initial_word[]){

}
int main(){
    string initial_word[100],c,underline[100],b,answer="y",used_letters[100],line;
    char char_input;
     ifstream words; 
    vector <string> word;
   words.open("dictionary.csv");
    while (answer=="y"){
     int hp=5,num_of_players,isdone=0,count=0;
    cout << "Welcome to the word guesser, you have 5 lives, good luck guessing the word \n";
    cout << "How many Players are playing? 1 or 2\n";
    cin >> num_of_players;
    if (num_of_players == 1)
    {
        cout << "Welcome to single player mode goodluck finding the word:\n" ;
        while(getline(words,line)){
        word.push_back(line);
    } 
    srand(time(0));
   int random_int=0+rand()%466443;
    for (int i = 0; i < word[random_int].length() ; i++){
        underline[i]="_";
        cout << underline[i];
    }
    while(hp > 0){  
            cout << "\n Enter the letter: "; cin >> char_input;
        space(word[random_int],char_input,underline,hp,isdone,used_letters,count);
        if (isdone==1){
       break;
       } 
    cout << "\nYou have " << hp << " hp\n";
    }
    }
    else{
        string multiplayer_word;
        cout << "Welcome to multiplayer mode\n ";
        cout << "Enter your word: \n";
        cin >> multiplayer_word;
        for (int i = 0; i < multiplayer_word.length(); i++){
            initial_word[i] = multiplayer_word.at(i);
            underline[i]="_";
        }
        for (int i = 0; i < 100; i++){
            cout << "\n";
        }
        cout << "Okay now its the guesser's turn goodluck\n";
        for (int i = 0; i < multiplayer_word.length(); i++){
                cout << underline[i];
            }
        while(hp > 0){  
            cout << "\n Enter the letter: "; cin >> char_input;
        space(multiplayer_word,char_input,underline,hp,isdone,used_letters,count);
        if (isdone==1){
       break;
       } 
    cout << "You have " << hp << " hp\n";
}
}cout << "Try again? y/n\n"; cin >> answer;
}
}