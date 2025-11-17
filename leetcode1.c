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
 
#include<stdio.h>

class Solution {
public:
    ListNode* reverseBetween(ListNode*  int left, int right) {
        if (!head left = right) return head;

        for (int i = 1; i < left; i++) {
            prev = prev->next;
        }
