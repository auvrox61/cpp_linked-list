void insert_after_position(int x, int position) {
    if (position == 0) {
        insert_front(x);
        return;
    }

    Node* newNode = create_node(x);
    Node* temp = head;

    for (int i = 1; i <= position; i++) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}
