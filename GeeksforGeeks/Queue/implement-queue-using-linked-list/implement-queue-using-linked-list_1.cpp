class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class myQueue {
    Node *front,*back;
    int count;
  public:
    myQueue() {
        // Initialize your data members
        front=back=NULL;
        count=0;
    }

    bool isEmpty() {
        // check if the queue is empty
        return front==NULL;
    }

    void enqueue(int x) {
        // Adds an element x at the rear of the queue
        if(isEmpty()){
            front=new Node(x);
            back=front;
            count++;
        }
        else{
            back->next=new Node(x);
            
            // if memory is full
            if(back->next==NULL)
            return;
            
            back=back->next;
            count++;
        }
        
    }

    void dequeue() {
        // Removes the front element of the queue
        if(front==NULL){
            back=front;
            return;
        }
        else if(front->next==NULL){
            delete front;
            back=front=NULL;
            count--;
        } 
        else{
            Node *temp=front;
            front=front->next;
            delete temp;
            count--;
        }
    }

    int getFront() {
        // Returns the front element of the queue
        // If queue is empty, return -1
        if(isEmpty())
        return -1;
        
        return front->data;
    }

    int size() {
        // Returns the current size of the queue.
        return count;
    }
};
