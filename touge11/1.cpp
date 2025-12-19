/*编程要求
根据提示，在右侧编辑器补充代码，正确地实现反转链表的函数 reverseList 。

ListNode* reverseList(ListNode* head)
{  ...  }

reverseList 函数接受一个链表的头指针作为参数，返回一个链表指针。返回的链表与传入的链表刚好是逆序的。

main 函数我们已经帮你写好。它的功能是将输入的一串数字构造为单链表，然后测试你书写的 reverseList 函数。

本地测试时，请用 Ctrl Z（Windows 下） 结束 cin >> x 的输入。对于 类 Unix 的系统，请使用 Ctrl D。

测试说明
平台会对你编写的代码进行测试：

测试输入：1 2 3 4 5
预期输出：
1 -> 2 -> 3 -> 4 -> 5 -> nullptr
5 -> 4 -> 3 -> 2 -> 1 -> nullptr

*/


#include <iostream>
using namespace std;


struct ListNode {
    int val;y
    ListNode* next;
}
    ListNode* createList() {
    int x;
    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    while (cin >> x) {
	ListNode* newnode = new ListNode;
	newnode->val = x;
	newnode->next = nulptr;
    }
}
