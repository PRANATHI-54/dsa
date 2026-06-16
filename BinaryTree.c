#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct  node* left;
    struct node* right;    
}node;
node* createNode(int n){
    node* ptr = (node*)malloc((sizeof(node)));
    ptr->data = n;
    ptr->right = NULL;
    ptr->left = NULL;
    return ptr;
}
node* linking(node* root){
    int n;
    printf("num: ");
    scanf("%d",&n);
    while(n!=-1){
        node* temp= createNode(n);
        if(root==NULL){
            root = temp;
        }
        else{
            node* curr = root,*ptr = NULL;
            while(curr!=NULL){
                ptr=curr;
                if(n<curr->data){
                    curr = curr->left;
                }else{
                     curr= curr->right;
                }
            }
            if(n<ptr->data) ptr->left = temp;
            else ptr->right = temp;
        }
        printf("num: ");
        scanf("%d",&n);
    }
    return root;
}
void inorder(node* root){
    if(root==NULL) return;
    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
}
void preorder(node* root){
    if(root==NULL) return NULL;
    printf("%d",root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(node* root){
    if(root==NULL) return NULL;
    postorder(root->left);
    postorder(root->right);
    printf("%d",root->data);
}
node* minvalue(node* root){
    node* curr = root;
    while(curr->left!=NULL){
        curr=curr->left;
    }
    return curr;
}
node* maxValue(node* root){
    node* curr = root;
    while(curr->right!=NULL){
        curr=curr->right;
    }return curr;
}
node* deleteNode(node* root,int v){
    if(root==NULL) return NULL ;
    if(n<root->data) root->left = deleteNode(root->left,v);
    else if(n>root->data) root->right = deleteNode(root->right,v);
     else{
        if(root->left == NULL&& root->right){
            free(root);
            return NULL;
        }
        else if(root->left == NULL){
            node* temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL){
            node* temp= root->left;
            free(root);
            return temp;
        }
        else{
            node* successor = minvalue(root->right);
            root->data = successor->data;
            root->right = deleteNode(root->right,successor->data);
        }
    }
     return root;
}
