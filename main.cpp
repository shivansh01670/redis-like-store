#include <iostream>
#include <sstream>
#include "store.h"

int main(){

    Store store;

    std::string line;

    while(getline(std::cin,line)){

        std::stringstream ss(line);

        std::string cmd;
        ss>>cmd;

        if(cmd=="SET"){

            std::string key,value;
            ss>>key>>value;

            store.set(key,value);

            std::cout<<"OK\n";
        }

        else if(cmd=="GET"){

            std::string key;
            ss>>key;

            std::cout<<store.get(key)<<std::endl;
        }

        else if(cmd=="DEL"){

            std::string key;
            ss>>key;

            store.del(key);

            std::cout<<"Deleted\n";
        }

        else if(cmd=="EXIT"){
            break;
        }

        else{
            std::cout<<"Unknown command\n";
        }

    }

}