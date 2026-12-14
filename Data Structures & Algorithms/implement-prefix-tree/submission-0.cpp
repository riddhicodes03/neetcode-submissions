struct Node{
    Node* links[26];
    bool flag = false;
    bool containsKey(char ch){
        return (links[ch-'a']!=nullptr);
    }
    void put(char ch, Node* node){
        links[ch-'a']=node;
    }
    Node* get(char ch){
        return links[ch-'a'];
    }
    void setEnd(){
        flag = true; 
    }
    bool isEnd(){
        return flag;
    }
};
class PrefixTree {
    Node* root;
public:
    PrefixTree() {
        root = new Node();  
    }
    
    void insert(string word) {
        Node* t = root;
        for(int i = 0;i<word.length();i++){
            if(!t->containsKey(word[i]))
            t->put(word[i],new Node());
      t=t->get(word[i]);
        }
        t->setEnd();
    }
    
    bool search(string word) {
        Node* t = root;
       for(int i = 0; i<word.length();i++){
        if(!t->containsKey(word[i]))
        return false;

        t=t->get(word[i]);
       } 
       return t->isEnd();
    }
    
    bool startsWith(string word) {
          Node* t = root;
       for(int i = 0; i< word.length();i++){
        if(!t->containsKey(word[i]))
        return false;

        t=t->get(word[i]);
       } 
       return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */