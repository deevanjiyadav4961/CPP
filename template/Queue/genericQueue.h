#define MAX 5
template<class any>
class Queue
{ 
  any Q[MAX];
  int front,rear;
	public:Queue();
	       void Enq(any);
	       any Deq();
	       void menu();
};
