#ifndef HASH_SET_H
#define HASH_SET_H

#include "HashTableChaining.h"

class HashSet : public HashTableChaining {

public:
    HashSet(int size = 10) : HashTableChaining(size) {}

    bool insert(int key) override {

        if (contains(key)) {
            return false;
        }

        return HashTableChaining::insert(key);
    }
};

#endif
