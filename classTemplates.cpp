#include <vector>
#include <iostream>

using namespace std;

template <typename T, int size> class Queue{
    private:
        vector<T> buffer;
        int elemCount = 0;

    public:
        
        T popElement(){
            if (elemCount > 0) {
                T elem = buffer[elemCount-1];
                elemCount --;
                buffer.pop_back();
                return elem;
            }
            else {
                cout << "There are " << elemCount << " elements in the buffer" << endl;
                return T{};
            }        
        }

        void pushElement(T elem){
            if (elemCount < size) {
                buffer.push_back(elem);
                elemCount ++;
            }
            else{
                cout << "Buffer is at full capacity" << endl;
            }
        }

    
        
};


int main(){
    Queue<int, 2> queue;
    queue.popElement();
    queue.pushElement(10);
    queue.pushElement(20);
    queue.pushElement(30);
    int lastNum = queue.popElement();
    cout << "The number removed is " << lastNum << endl;





}