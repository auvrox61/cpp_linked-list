void insert_front(int x) {
    Node* newNode = create_node(x);

    if (head == nullptr) {
        head = newNode;
    } else {
        newNode->next = head;
        head = newNode;
    }
}
