class node{
    public :
    node *next;
    int data;
    node(int d){
       data =d;
       next=nullptr;
    }
};

class MyLinkedList {
public:
   node *head;
    MyLinkedList() {
        head = nullptr;
    }
    
    int get(int index) {
        int i=0;
        node *temp = head;
        while(temp!=nullptr && i!=index){
            temp = temp->next;
            i++;
        }
        if(temp==nullptr) return -1;
        return temp->data;
    }
    
    void addAtHead(int val) {
        node *nn= new node(val);
        nn->next = head;
        head = nn;
    }
    
    void addAtTail(int val) {
        if(head==nullptr) head = new node(val);
        else {
            node *temp = head;
            while(temp->next!=nullptr){
                temp = temp->next;
            }
            temp->next = new node(val);
        }
    }
    
    void addAtIndex(int index, int val) {
        node *temp=head;
        int size=0;
        while(temp!=nullptr){
            size++;
            temp = temp->next;
        }
        if(index == 0){
        addAtHead(val);
        return;
        }
        if(index>size) return;
        else if(index==size){
            node *temp = head;
            while(temp->next!=nullptr){
                temp = temp->next;
            }
            temp->next= new node(val);
        }
        else {
            int i=0;
            node *temp=head;
            while(temp->next!=nullptr && i<index-1){
                temp = temp->next;
                i++;
            }
            node *nn = new node(val);
            nn->next = temp->next;
            temp->next = nn;
        }
    }
    
    void deleteAtIndex(int index) {
    if(head == nullptr) return;

    // deleting head
    if(index == 0){
        node *temp = head;
        head = head->next;
        delete temp;
        return;
    }

    int i = 0;
    node *temp = head;

    // move to node before index
    while(temp != nullptr && i < index - 1){
        temp = temp->next;
        i++;
    }

    // invalid index
    if(temp == nullptr || temp->next == nullptr) return;

    node *del = temp->next;
    temp->next = del->next;
    delete del;
}
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */