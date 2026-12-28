/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void mark_parents(TreeNode *root,unordered_map<TreeNode *,TreeNode* >&mpp){
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode *cur=q.front();
            q.pop();
            if(cur->left){
                mpp[cur->left]=cur;
                q.push(cur->left);
            }
            if(cur->right){
                mpp[cur->right]=cur;
                q.push(cur->right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*>mpp;
        mark_parents(root,mpp);
        unordered_map<TreeNode *,bool>vis;
        queue<TreeNode*>q;
        q.push(target);
        vis[target]=true;
        int cur_lev=0;
        while(!q.empty()){
            int size=q.size();
            if(cur_lev==k)      break;
            cur_lev++;
            for(int i=0;i<size;i++){
                TreeNode *cur=q.front();
                q.pop();
                if(cur->left && !vis[cur->left]){
                    q.push(cur->left);
                    vis[cur->left]=true;
                }
                if(cur->right && !vis[cur->right]){
                    q.push(cur->right);
                    vis[cur->right]=true;
                }
                if(mpp[cur] && !vis[mpp[cur]]){
                    q.push(mpp[cur]);
                    vis[mpp[cur]]=true;
                }
            }
        }
        vector<int>ans;
        while(!q.empty()){
            TreeNode *cur=q.front();
            q.pop();
            ans.push_back(cur->val);
        }
        return ans;
    }
};