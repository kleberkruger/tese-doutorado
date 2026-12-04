void updateNode(int old_value, int new_value)
{
    struct List *a = root_pointer;
    while (a != nullptr) {
        if (a->value == old_value)
            a->value = new_value;
        a = a->next;
    }
}
