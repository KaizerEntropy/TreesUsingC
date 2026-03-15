#include <stdio.h>

#define MAX 100

typedef struct Node {
    struct Node *left;
    struct Node *right;
    int data;
} Node;

Node *createNode(int val){
    Node *p = (Node *)malloc(sizeof(Node));
    p->data = val;
    p->left = NULL;
    p->right = NULL;
    return p;
}

Node *insertIter(int val, Node *root){
    if (root == NULL){
        root = createNode(val);
        return root;
    }
    Node *t = root, *r = root;
    while (t!=NULL){
        r = t;
        if (val < t->data){
            t = t->left;
        }
        else if (val > t->data){
            t = t->right;
        }
        else {
            return root;
        }
    }
    Node *p = createNode(val);
    if (val < r->data){
        r->left = p;
    }
    else {
        r->right = p;
    }
    return root;
}   

Node *InsertRecr(int val, Node *root){
    if (root == NULL){
        root = createNode(val);
        return root;
    }
    Node *t = root;
    if(val < t->data){
        t->left = InsertRecr(val, t->left);
    }
    else if (val > t->data){
        t->right = InsertRecr(val, t->right);
    }
    return root;
}

Node *searchIter(int val, Node *root){
    if (root == NULL){
        return NULL;
    }
    Node *t = root;
    while(t != NULL){
        if(t->data == val){
            return t;
        }
        else if(val < t->data){
            t = t->left;
        }
        else if(val > t->data){
            t = t->right;
        }
    }
    return NULL;
}

Node *searchRecr(int val, Node *root){
    if (root == NULL || root->data == val){
        return root;
    }
    if (val < root->data){
        root->left = searchRecr(val, root->left);
    }
    else if (val > root->data){
        root->right = searchRecr(val, root->right);
    }
}

void preorderRecr(Node *root){
    if (root == NULL){
        
        return;
    }
  
    printf("%d", root->data);
    preorderRecr(root->left);
    preorderRecr(root->right);
}

void inorderRecr(Node *root){
    if (root == NULL){
        return;
    }
    inorderRecr(root->left);
    printf("%d", root->data);
    inorderRecr(root->right);
}

void postorderRecr(Node *root){
    if (root ==NULL){
        return;
    }
    postorderRecr(root->left);
    postorderRecr(root->right);
    printf("%d", root->data);
}

void preorderIter(Node *root){
    if (root == NULL){
        return;
    }
    Node *stack[MAX];
    int top = -1;
    stack[++top] = root;
    while(top >= 0){
        Node *t = stack[top--];
        printf("%d", t->data);
        if (t->right != NULL){
            stack[++top] = t->right;
        }
        if(t->left != NULL){
            stack[++top] = t->left;
        }
    }
}

int height(Node *root){
    if(root == NULL){
        return 0;
    }
    int left = 0, right = 0;
    left = height(root->left);
    right = height(root->right);
    if (left > right){
        return left+1;
    }
    else {
        return right+1;
    }
}

int count(Node *root){
    if (root == NULL){
        return 0;
    }
    return count(root->left) + count(root->right) + 1;
}
    
int checkBalance(Node *root){
    if (root == NULL){
        return 1;
    }
    int left = height(root->left);
    int right = height(root->right);
    if (abs(left-right)>1){
        return 0;
    }
    if (checkBalance(root->left) == 0 || checkBalance(root->right) == 0){
        return 0;
    }
    return 1;
}

int main(){
    
    return 0;
}