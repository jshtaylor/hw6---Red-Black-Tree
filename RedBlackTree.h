#ifndef REDBLACKTREE_H
#define REDBLACKTREE_H
#include <string>

using namespace std;

#define COLOR_RED 0
#define COLOR_BLACK 1
#define COLOR_DOUBLE_BLACK 2 // this is used in the remove algorithm, do it later

struct RBTNode{
    //this needs to be implemented before anything else can start tbh
    int data;
    unsigned short color; //idk if this is the correct data type
    RBTNode *left = nullptr; //left child
    RBTNode *right = nullptr; //right child
    RBTNode *parent= nullptr;
};

class RedBlackTree{
    
    public:
    RedBlackTree(); //main constructor
    RedBlackTree(int val);
    RedBlackTree(const RedBlackTree& rbtSource); //should be the copy constructor
    ~RedBlackTree(){while(root != nullptr){Remove(root -> data);}};//since we're using pointers throw this in here

    void Insert(int val);
    bool Contains(int val);
    int GetMin();
    int GetMax();
    unsigned long long int Size();
    void Remove(int val);


    //TODO add the private recursive versions of the two strings
    string ToInfixString() const { return ToInfixString(root);};
    string ToPrefixString() const { return ToPrefixString(root);};
    string ToPostfixString() const { return ToPostfixString(root);};

    private:
    unsigned long long int numItems = 0;
    RBTNode *root = nullptr; //TODO write RBTNode struct 

    string ToPostfixString(RBTNode * node) const;
    string ToPrefixString(RBTNode * node) const;
    string ToInfixString(RBTNode * node) const;

    void FixDoubleBlack(RBTNode * cur, RBTNode * parent);
    RBTNode * RemoveReplace(RBTNode * D);
    void RemoveCheck(short DColor, RBTNode * R, RBTNode * parent);
    RBTNode * GetIOS(RBTNode * cur);
    
    
    void RemoveFix(RBTNode * cur, RBTNode * parent); // this isn't in use atm
    void InsertFix(RBTNode* node);
    void RotateLeft(RBTNode * node);
    void RotateRight(RBTNode * node);
    RBTNode* GetUncle(RBTNode * node);
    RBTNode* CopySubTree(RBTNode const * node, RBTNode * parent); // for the copy contructor

};

#endif