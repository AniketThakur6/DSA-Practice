/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node* random;

    Node(int x) {
        data = x;
        next = random = nullptr;
    }
};*/

class Solution {
  public:
    Node* cloneLinkedList(Node* head) {
        // code here
        Node* headcopy = new Node(0);
        Node* tailcopy=headcopy;
        Node* temp=head;
        
        //clone without random pointer
        while(temp){
            tailcopy->next = new Node(temp->data);
            tailcopy=tailcopy->next;
            temp=temp->next;
        }
        
        // remove dummy node
        tailcopy = headcopy;
        headcopy=headcopy->next;
        delete tailcopy;
        
        tailcopy=headcopy;
        temp=head;
        
        //insert the clone list in btw of original list
        Node*curr1=head,*curr2=headcopy;
        Node* front1,*front2;
        
        while(curr1){
            front1=curr1->next;
            front2=curr2->next;
            
            // inserting in btw
            curr1->next = curr2;
            curr2->next = front1;
            
            // move to next;
            curr1=front1;
            curr2=front2;
        }
        
        // assigning random ptr
        curr1 = head;
        
        while(curr1){
            curr2 = curr1->next;
            
            // assinging random ptr
            if(curr1->random)
            curr2->random = curr1->random->next;
            
            //move to next
            curr1=curr2->next;
        }
        
        //demergeing both the list
        curr1=head;
        
        while(curr1->next){
            front1=curr1->next;
            curr1->next = front1->next;
            curr1=front1;
        }
        
        return headcopy;
    }
};