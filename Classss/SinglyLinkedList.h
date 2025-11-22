template <typename T>
struct Node {
	T data;
	Node* next;
	Node(T data, Node* next) {
		this->data = data;
		this->next;
	}
};

 template <typename T>
 class SinglyLinkedList {
	 Node<T>* head;
 public:
	 SinglyLinkedList() {
		 head = nullptr;
	 }

	 void addAtFront(T data) {
		 Node<T>* newNode = new Node(data, head);
		 head = newNode;
	 }
	 void addAtEnd(T data) {
		 Node<T>* newNode = new Node(data, nullptr);
		 Node<T>* temp = head;
		 if(head== nullptr) {
			 head = newNode;
			 return;
		 }
		 while (temp->next != nullptr) {
			 temp = temp->next;
		 }
		 temp->next = newNode;
	 }
	 void print() {
		 Node<T>* temp = head;
		 while (temp != nullptr) {
			 std::cout << temp->data << " ";
			 temp = temp->next;
		 }
		 std::cout << std::endl;
	 }
	 void removeFromFront() {
		 if (head == nullptr) return;
		 std::cout << "List is empty" << std::endl;
		 return;

	 }
	 Node<T>* temp = head;
	 head = head->next;
	 delete temp;

 };
