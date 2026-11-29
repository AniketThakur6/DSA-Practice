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
        
        // make unordered map of corrosponding address of both list
        tailcopy=headcopy;
        temp=head;
        
        unordered_map<Node*,Node*>map;
        
        while(temp){
            map[temp] = tailcopy;
            tailcopy=tailcopy->next;
            temp=temp->next;
        }
        
        // coping random pointer
        temp=head;
        tailcopy=headcopy;
        
        while(temp){
            tailcopy->random = map[temp->random];
            tailcopy=tailcopy->next;
            temp=temp->next;
        }
        
        return headcopy;
    }
};