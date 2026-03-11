#ifndef STORE_H
#define STORE_H

#include <unordered_map>
#include <string>

struct Entry{
    std::string value;
};

class Store{

private:
    std::unordered_map<std::string,Entry> data;

public:
    void set(std::string key,std::string value);
    std::string get(std::string key);
    void del(std::string key);

};

#endif