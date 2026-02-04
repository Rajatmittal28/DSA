// dead end => a leaf node where we can not insert a new node 



bool fn(Node* l,bool &ans,int min=1,int max=INT_MAX)
{
   if(!l){
       if(min>max) return true;
       return false;
    }
   bool l1=fn(l->left,ans,min,l->data-1);
   bool r=fn(l->right,ans,l->data+1,max);
   if(l1 && r)ans=true; 
   return l1&&r;
}
bool isDeadEnd(Node *root)
{
   bool ans=false;
   fn(root,ans);
   return ans;
}
