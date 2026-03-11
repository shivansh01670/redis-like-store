#include "store.h"

void Store::set(std::string key,std::string value){
    data[key]={value};
}

std::string Store::get(std::string key){

    if(data.find(key)==data.end())
        return "(nil)";

    return data[key].value;
}

void Store::del(std::string key){
    data.erase(key);
}