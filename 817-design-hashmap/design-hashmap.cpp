class MyHashMap {
public:
    vector<pair<int,int>>mymap;
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        for (auto &p:mymap){
            if (p.first==key){
                p.second=value;
                return;
            }
        }
        mymap.push_back({key,value});
    }
    
    int get(int key) {
        bool found=false;
        for (auto p:mymap){
            if (p.first==key){
                return p.second;
                found=true;
                break;
            }
        }
        if (!found) return -1;
        return -1;
    }
    
    void remove(int key) {
        for (auto it=mymap.begin();it!=mymap.end();it++){
            if (it->first==key){
                mymap.erase(it);
                break;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */