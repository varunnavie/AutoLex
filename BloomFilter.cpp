#include <vector>
#include <string>
#include <bitset>
#include <functional>

class BloomFilter {
private:
    std::vector<bool> bits;
    int size;
    int numHashes;

public:
    BloomFilter(int m, int k) : size(m), numHashes(k) {
        bits.resize(m, false);
    }

    void add(const std::string& word) {
        for (int i = 0; i < numHashes; i++) {
            size_t hash = std::hash<std::string>{}(word + std::to_string(i)) % size;
            bits[hash] = true;
        }
    }

    bool contains(const std::string& word) const {
        for (int i = 0; i < numHashes; i++) {
            size_t hash = std::hash<std::string>{}(word + std::to_string(i)) % size;
            if (!bits[hash]) return false;
        }
        return true;
    }
};
