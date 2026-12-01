class MyHashMap {
public:
    vector<int> arr;
    vector<bool> arr2;

    MyHashMap() {
        arr.resize(1000001,-1);
        arr2.resize(1000001,false);
    }
    
    void put(int key, int value) {
        arr[key]=value;
        arr2[key]=true;
    }
    
    int get(int key) {
        if(arr2[key]==true) return arr[key];
        return -1;
    }
    
    void remove(int key) {
        arr2[key]=false;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */