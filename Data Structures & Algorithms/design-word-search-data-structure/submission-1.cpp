struct Node {
    Node* links[26];
    bool flag = false;
    bool containsKey(char ch) { return (links[ch - 'a'] != nullptr); }
    void put(char ch, Node* node) { links[ch - 'a'] = node; }
    Node* get(char ch) { return links[ch - 'a']; }
    void setEnd() { flag = true; }
    bool isEnd() { return flag; }

}; 
class WordDictionary {
    Node* root;
    bool searchHelper(string word, int index, Node* t) {
        if (index == word.length()) {
            return t->isEnd();
        }

        if (word[index] == '.') {
            for (int i = 0; i < 26; i++) {
                if (t->links[i] != nullptr){
                     if(searchHelper(word, index + 1, t->links[i]))
                    return true;
                }
            }
            
                return false;
        }
        else {
            if (!t->containsKey(word[index])) return false;

            return searchHelper(word, index + 1, t->get(word[index]));
        }
    }
 public : WordDictionary() {
    root = new Node();
}
void addWord(string word) {
    Node* t = root;
    for (int i = 0; i < word.length(); i++) {
        if (!t->containsKey(word[i])) t->put(word[i], new Node());
       t=t->get(word[i]);
    }
    t->setEnd();
}

bool search(string word) { return searchHelper(word, 0, root); }
};
