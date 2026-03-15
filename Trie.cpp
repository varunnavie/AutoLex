// Trie.h
#include <iostream>
#include <vector>
#include <unordered_map>

class TrieNode {
public:
    std::unordered_map<char, TrieNode*> children;
    bool isEndOfWord = false;
};

class Trie {
private:
    TrieNode* root;
    void findWords(TrieNode* node, std::string prefix, std::vector<std::string>& results);

public:
    Trie() { root = new TrieNode(); }
    void insert(std::string word);
    std::vector<std::string> autocomplete(std::string prefix);
};
