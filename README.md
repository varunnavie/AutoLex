# AutoLex: Autocomplete & Word Retrieval System

**AutoLex** is a high-performance C++ engine designed for low-latency text queries. It combines the retrieval power of a **Trie** with the memory efficiency of a **Bloom Filter**.

## Features
* **Fast Prefix Search:** Utilizes a Trie for $O(L)$ time complexity, where $L$ is the length of the word.
* **Scalable Membership Checks:** Integrated Bloom Filter to perform rapid "existence" checks with minimal memory overhead.
* **Low Latency:** Optimized for high-frequency search environments.

## How it Works
1. The **Bloom Filter** acts as a first-pass gatekeeper to check if a word likely exists.
2. The **Trie** structure stores the dictionary and provides all possible completions for a given prefix.
