using namespace std;

template <class T>
class Node
{
	public:
		T data;
		Node<T>* next;
};

template<class T>
class List {
	private:
		Node<T> *head;
	public:
		List() : head(NULL) {};
		~List() ;//free resources
		List(T* arr, int n_nodes);//create a list with n_nodes
		void insert_at(int idx, const T& data);
		void remove_at(int idx);
		void pop_back();
		void push_back(const T& val);
		void pop_front();
		void push_front(const T& val);
		template<class U>
		friend ostream& operator<<(ostream& out, List<U>& rhs);//print out nodes
};

template<class T>
List<T>::~List()
{}

template<class T>
List<T>::List(T* arr, int n_nodes)
{
	head = new Node<T>;
	head->next = NULL;
	Node<T>* firstNode = new Node<T>;
	firstNode->data = *arr;
	firstNode->next = head->next;
	head->next = firstNode;

	for(int i=1; i<n_nodes; i++)
	{
		Node<T>* newNode = new Node<T>;
		newNode->data = *(arr+i);
		Node<T>* curr;
		int count;
		for(curr=head, count=0; count < i; curr=curr->next)
		{
			count++;
		}
		newNode->next = curr->next;
		curr->next = newNode;
	}
}

template<class T>
void List<T>::insert_at(int idx, const T& data)
{
	Node<T>* newNode = new Node<T>;
	newNode -> data = data;
	int count = 0;
	Node<T>* curr;
	for(curr=head; count<idx; curr=curr->next)
	{
		count++;
	}
	newNode->next = curr->next;
	curr->next = newNode;
}

template<class T>
void List<T>::remove_at(int idx)
{
	Node<T>* curr = head->next;
	Node<T>* prev = head;
	for(int i=0; i<idx; i++)
	{
		prev = curr;
		curr = curr->next;
	}
	prev->next = curr->next;
	delete curr;
}

template<class T>
void List<T>::pop_back()
{
	Node<T>* curr = head->next;
	Node<T>* prev = head;
	while(curr->next != NULL)
	{
		prev = curr;
		curr = curr->next;
	}
	prev->next = curr->next;
	delete curr;
}

template<class T>
void List<T>::push_back(const T& val)
{
	Node<T>* newNode= new Node<T>;
	newNode -> data = val;
	Node<T>* curr = head;
	while(curr->next != NULL)
	{
		curr = curr->next;
	}
	newNode->next = curr->next;
	curr->next = newNode;
}

template<class T>
void List<T>::pop_front()
{
	List<T>::remove_at(0);
}

template<class T>
void List<T>::push_front(const T& val)
{
	List<T>::insert_at(0, val);
}

template<class T>
ostream& operator<<(ostream& out, List<T>& rhs)
{
	Node<T>* curr = rhs.head->next;
	while(curr->next != NULL)
	{
		out<<curr->data<<",";
		curr = curr->next;
	}
	out<<curr->data;
	return out;
}
