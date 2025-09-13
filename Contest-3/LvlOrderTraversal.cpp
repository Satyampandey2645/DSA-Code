// Tree: Level Order Traversal
void levelOrder(Node * root) {
    queue<Node*> Q;
    Q.push(root);
    
    while(!Q.empty()){
        int size = Q.size();
        vector<int> level;
        
        for(int i = 0; i<size; i++){
            Node* node = Q.front();
            Q.pop();
            level.push_back(node->data);
            
            if(node->left) Q.push(node->left);
            if(node->right) Q.push(node->right);
        }
        
        for(size_t i = 0; i<level.size(); i++){
            cout<<level[i]<<" ";
        }
    }
}