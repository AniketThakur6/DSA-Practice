/* Structure of linked list Node
class Node {
  public:
    int data;
    Node* next;

    Node(int x){
        data = x;
        next = nullptr;
    }
};*/

class Solution {
  public:
    Node *reverseKGroup(Node *head, int k) {
        // code here
        Node* first = new Node(0);
        first->next= head;
        head=first;
        
        //init variable
        int x;
        Node*second,*curr,*prev,*front;
        
        while(first->next){
            x=k;
            second=first->next;
            prev=first;
            curr=first->next;
            
            while( x && curr){
                front=curr->next;
                curr->next=prev;
                prev=curr;
                curr=front;
                x--;
            }
            
            // joining reverse part
            first->next=prev;
            second->next=curr;
            first=second;
        }
        
        // remove the dummy node
        first=head;
        head=head->next;
        delete first;
        
        return head;
    }
};