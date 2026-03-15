#include <iostream>
#include <vector>
#include "Trie.h"
#include "BloomFilter.h"

int main() {
    Trie trie;
    BloomFilter filter(1000, 3); // 1000 bits, 3 hash functions

    std::vector<std::string> words = {"apple", "apply", "appetizer", "ball", "bat", "batman"};

    for (const std::string& word : words) {
        trie.insert(word);
        filter.add(word);
    }

    std::string query;
    std::cout << "AutoLex Search System\n";
    std::cout << "Enter prefix to autocomplete: ";
    std::cin >> query;

    // Fast Membership Check
    if (filter.contains(query)) {
        std::cout << "'" << query << "' exists in the set (Bloom Filter check).\n";
    }

    // Prefix Search
    std::vector<std::string> results = trie.autocomplete(query);
    std::cout << "Suggestions for '" << query << "':\n";
    for (const std::string& res : results) {
        std::cout << " - " << res << "\n";
    }

    return 0;
}
