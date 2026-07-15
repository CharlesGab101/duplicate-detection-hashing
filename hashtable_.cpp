#include <iostream>
#include "node_.cpp"
class Hash {

    public:

    Hash() : size_(0) {}
    Hash(int vertices) : size_(vertices) {}

    int hashtables(int key) {
            return key % size_; //separate chaining 
    } 

    void initialization() {
         table = new Node*[size_]; // initialized the total pointers

        for (int i = 0; i < size_; i++) {
            table[i] = nullptr; // set all the pointer to nullptr
        }
    }

    bool insert(int current) {

        int index = hashtables(current); // get the index using separate chaining
        Node* temp = table[index]; //investigate the index

        while(temp != nullptr) {
            if(temp->getID() == current) { //tranverse to list to search for duplicates
                temp->setCount(temp->getCount() + 1);//if duplicate found then increase its frequency
                return  false;  //set to false for condition in find_duplicates function
            }
            temp = temp->getNext();// iterate
        }

        Node* newNode = new Node(current); // create a new node with current's elementID
        newNode->setNext(table[index]); // make newnode's next pointing to index node 
        table[index] = newNode; //make new node as a new head
        return true; //set to false for condition in find_duplicates function
    }
        
    // same procedure from insert function but only getting the frequency count
    int getCount(int current) {
        int index = hashtables(current);
        Node* temp = table[index];
        while (temp != nullptr) {
            if (temp->getID() == current) {
                return temp->getCount();
            }
            temp = temp->getNext();
        }
        return 0;
    }

    private:

    int size_;
    Node** table;
};