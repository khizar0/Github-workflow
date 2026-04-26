    #include<iostream>
    using namespace std;
    class ArrayOperations{
        public:
        virtual void insertElement(int element)=0;
        virtual void deleteElement(int element)=0;
        virtual void display()=0;

    };

    class  ArrayDS:public ArrayOperations{

        int arr[100];
        int size;
        public:

        ArrayDS()
        {
        size=0;
        }

        void insertElement(int element)
        {
            arr[size++]=element;
            cout<<"Element Added Successfully! "<<endl;
        }

    void deleteElement(int value) {
            int index = -1;
            for(int i = 0; i < size; i++) {
                if(arr[i] == value) {
                    index = i;
                    break;
                }
            }
            if(index != -1) {
                for(int i = index; i < size - 1; i++) {
                    arr[i] = arr[i+1];
                }
                size--;
            } else {
                cout << "Element not found!" << endl;
            }
        }



    void display()
    {
        cout<<"Array elements: "<<endl;
        for (int i = 0; i < size; i++)
        {
        cout<<arr[i]<<" ";
        }
        
    }


    }; 


    int main()
    {
        ArrayDS obj;

    obj.insertElement(10);
        obj.insertElement(20);
        obj.insertElement(30);

        obj.display();

        obj.deleteElement(20);

        obj.display();

        return 0;
    }


