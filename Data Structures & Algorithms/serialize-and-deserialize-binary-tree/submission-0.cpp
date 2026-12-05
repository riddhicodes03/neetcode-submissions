/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
   
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
            string data="";
        if(!root)return data;
     
        queue<TreeNode*>q;
        q.push(root);
        data+=to_string(root->val)+",";
        while(!q.empty()){
            TreeNode *p = q.front();
            q.pop();
            data+=p->left?to_string(p->left->val)+",":"n,";
            data+=p->right?to_string(p->right->val)+",":"n,";
            if(p->left)q.push(p->left);
            if(p->right)q.push(p->right);
        }
        return data;
    }
   
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.empty())
        return nullptr;

     
        stringstream ss(data);
        string token;
        getline(ss,token,',');
        TreeNode* root = new TreeNode;
        queue<TreeNode*>q;
        root->val=stoi(token);
        q.push(root);
        
        while(!q.empty()){

          TreeNode* p = q.front();
          q.pop();
           
          getline(ss,token,','); 
          if(token!="n"){
            p->left=new TreeNode(stoi(token));
            q.push(p->left);
          }
          else
             p->left=nullptr;
          
          getline(ss,token,',');
          if(token!="n"){
            p->right = new TreeNode(stoi(token));
            q.push(p->right);
          }else
            p->right=nullptr;
        }
        return root;
    }
};
