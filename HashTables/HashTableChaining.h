#ifndef HASH_TABLE_CHAINING_H
#define HASH_TABLE_CHAINING_H

#include <vector>
#include <list>

class HashTableChaining {

protected:
    std::vector<std::list<int>> table;
    int tableSize;

public:
    HashTableChaining(int size = 10) {
        tableSize = size;
        table.resize(tableSize);
    }

    int hashFunction(int key) {
        return key % tableSize;
    }

    virtual bool insert(int key) {

        int index = hashFunction(key);
        table[index].push_back(key);
        return true;
    }

    bool contains(int key) {

        int index = hashFunction(key);

        for (int value : table[index]) {
            if (value == key) {
                return true;
            }
        }
        return false;
    }

    bool remove(int key) {

        int index = hashFunction(key);

        for (auto it = table[index].begin();
             it != table[index].end(); ++it) {

            if (*it == key) {
                table[index].erase(it);
                return true;
            }
        }
        return false;
    }
};

#endif
