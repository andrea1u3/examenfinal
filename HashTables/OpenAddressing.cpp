#include <iostream>
#include <vector>

class OpenAddressingHashTable {

private:
    std::vector<int> table;
    int tableSize;
    int currentElements;

public:
    OpenAddressingHashTable(int size = 7) {

        tableSize = size;
        currentElements = 0;

        table.resize(tableSize, -1);
    }

    int hashFunction(int key) {
        return key % tableSize;
    }

    bool insert(int key) {

        if (currentElements == tableSize) {
            std::cout << "La tabla esta llena\n";
            return false;
        }

        int originalIndex = hashFunction(key);

        for (int attempts = 0; attempts < tableSize; attempts++) {

            int calculatedIndex =
                (originalIndex + attempts) % tableSize;

            if (table[calculatedIndex] == -1) {

                table[calculatedIndex] = key;
                currentElements++;
                return true;
            }
        }

        return false;
    }

    void printTable() {

        for (int i = 0; i < tableSize; i++) {

            if (table[i] == -1) {
                std::cout << i << ": [ ]\n";
            } else {
                std::cout << i << ": " << table[i] << "\n";
            }
        }
    }
};

int main() {

    OpenAddressingHashTable hashTable;

    hashTable.insert(10);
    hashTable.insert(17);
    hashTable.insert(24);
    hashTable.insert(31);
    hashTable.insert(38);
    hashTable.insert(45);
    hashTable.insert(52);
    hashTable.insert(59); // tabla llena

    std::cout << "\nEstado final de la tabla:\n";
    hashTable.printTable();

    return 0;
}
