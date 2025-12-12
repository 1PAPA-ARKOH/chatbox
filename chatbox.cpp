#include <iostream>
#include <string>
#include <algorithm>
#include <iomanip>
#include <unordered_map> 

using namespace std;

int main() {
    unordered_map<string , string> memory;
    string user_input;

    //turning the user into lowercase
    transform(user_input.begin(), user_input.end(), user_input.begin(), ::tolower);

    //welcome message

    cout<<"Hello User, I am chatbox!"<<endl;
    

    //our chat function
    while(true){
         //getting user input
          getline(cin, user_input);
          //turning the user intom lowercase
         transform(user_input.begin(), user_input.end(), user_input.begin(), ::tolower);

        if(user_input =="hi" || user_input == "hello" || user_input == "hey") 
        {
            cout<<"Hello! How can I assit you today? "<<"\n";
    }else if (user_input =="How are you?" || user_input =="are you fine?"){
        cout<<"As a chatbox, I don't have feelings, but I'm here to help you!"<<"\n";
        }else if(user_input =="what's your name ?"){
            if(memory.find("name")!=memory.end()){
                cout<<"My name is "<<memory["name"]<<"\n";
            }else {
                cout<<"Sorry, I don't have a name yet. What would you like to be called?"<<"\n";

            }
        }else if (user_input.find("my name is") !=string::npos){
            size_t pos = user_input.find("my name is");
            string name = user_input.substr(pos + 11);
            memory["name"] = name;
            cout<<"Nice to meet you, "<<name<<"!"<<"\n";
        }else if(user_input=="bye" || user_input=="see you later" || user_input=="later " || user_input=="goodbye"){
            cout<<"Goodbye! Have a great day!"<<"\n";
            break;
    }else 
    cin.clear();{
        //default response
        cout<<"I am sorry, I don't understand that. Can you please rephrase?"<<"\n";
}
    }
    return 0;

}