/* Linked List Node Structure
class Node {
  public:
    int data;
    Node* next;
    Node(int x){
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    
    Node* mergeList(Node*head1,Node*head2){
        Node *head = new Node(0);
        Node*tail=head;
        
        while(head1 && head2){
            if(head1->data <= head2->data){
                tail->next = head1;
                head1=head1->next;
                tail=tail->next;
                tail->next = NULL;
            }else{
                tail->next = head2;
                head2=head2->next;
                tail=tail->next;
                tail->next = NULL; 
            }
        }
        
        if(head1)
        tail->next = head1;
        else
        tail->next = head2;
        
        return head->next;
    }
    
    void mergeSort(vector<Node*>&arr,int start,int end){
        if(start>=end)
        return;
        
        //mid of arr
        int mid = start + (end - start)/2;
        
        //left
        mergeSort(arr,start,mid);
        
        //right
        mergeSort(arr,mid+1,end);
        
        //merge both list
        arr[start] = mergeList(arr[start],arr[mid+1]);
    }
    
    Node* mergeKLists(vector<Node*>& arr) {
        // code here
        mergeSort(arr,0,arr.size()-1);
        
        return arr[0];
    }
};