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
 /**
 Georgina Garcia Martínez
 A00843898
 */
 
class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        if (head == 0 ||head->next == 0) {
            return head;
        }
        // Lista ordenada lol que mal
        ListNode* ordenada = new ListNode (0);
        ListNode* actual = head; 

        while (actual!=0){
            ListNode* siguiente = actual ->next;
            ListNode* anterior = ordenada;

            // seria buscar hacia donde va el nodo anterior

            while (anterior->next != 0 && anterior->next->val <= actual->val) {
                anterior = anterior -> next;
            }
            actual -> next = anterior -> next;
            anterior -> next = actual;
            actual = siguiente;
        }
        ListNode* resultado = ordenada -> next;
        delete ordenada;
        return resultado;
    }
};