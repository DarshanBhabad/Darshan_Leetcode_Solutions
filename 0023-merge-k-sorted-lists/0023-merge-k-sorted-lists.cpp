/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        /*
Definition of singly linked list:
struct ListNode
{
    int val;
    ListNode *next;
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};
*/
//edge cases
int k=lists.size();
if(k == 0) return NULL;
        
        //use min heap
        //undertanad taht in vector head there will be only heads of individual lists 
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>>pq;
ListNode* ans = new ListNode(-1); //temp node with value 1 whose next points null
ListNode* curr = ans ; //to iterate over ans 
        for(int i=0;i<k;i++){
            if(lists[i] != NULL) //edge case if any list is empty
            pq.push({lists[i]->val,lists[i]});
        }
//TC = N logk   k= number of linked lists n=number of nodes across list mfor each node push and pop 
        while(!pq.empty()){
            ListNode* temp=pq.top().second;
             pq.pop();
             curr->next=temp;
             curr=curr->next; //current iterate on ans
            if(temp->next) pq.push({temp->next->val,temp->next}); //if its not NULL
            
           
        }
        return ans->next; //not first -1

   
    }
};