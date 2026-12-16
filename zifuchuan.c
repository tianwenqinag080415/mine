if (mink >= maxk)
    return;
Node *pre = L;
Node *r;
while (pre->next != NULL && pre->next->data < maxk)
{
    if (pre->next->data > mink)
    {
        r = pre->next;
        pre->next = pre->next->next;
        free(r);
    }
    else
    {
        pre = pre->next;
    }
}

int lnk_search(LinkList L, int k, ElemType *p_ele)
{
    if (L == NULL || p_ele == NULL || k <= 0)
        return 0;

    Node *p = L->next;
    Node *q = L->next;
    if (p == NULL)
        return 0; // ← 就加这一行

    int n = 1;
    while (p->next != NULL)
    {
        p = p->next;
        n++;
    }

    if (n - k + 1 <= 0)
        return 0;

    for (int i = 0; i < n - k; i++)
        q = q->next;

    *p_ele = q->data;
    return 1;
}
