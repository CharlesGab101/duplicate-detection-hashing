class Node {
public:
    Node(int id)
        : elementID_(id), count_(1), next(nullptr) {}

    int getID() const {
        return elementID_;
    }

    void setID(int elementID) {
        elementID_ = elementID;
    }

    Node* getNext() const {
        return next;
    }

    void setNext(Node* n) {
        next = n;
    }

    int getCount() const {
        return count_;
    }

    void setCount(int count) {
        count_ = count;
    }

private:
    int elementID_;
    int count_;
    Node* next;
};
