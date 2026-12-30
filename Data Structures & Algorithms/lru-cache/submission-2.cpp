class LRUCache {
public:
    list<int>dll;
    map<int, pair<list<int>::iterator,int>> mp;
    int n;
    LRUCache(int capacity) {
        n=capacity;
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end()){
            return -1;
        }
        dll.erase(mp[key].first);
        dll.push_front(key);
        mp[key].first=dll.begin();
        return mp[key].second;
    }
    
    void put(int key, int value) {
        if(mp.find(key)!=mp.end()){
            mp[key].second=value;
            dll.erase(mp[key].first);
            dll.push_front(key);
            mp[key].first=dll.begin();
            return;
        }
        else{
            dll.push_front(key);
            mp[key]={dll.begin(),value};
            n--;
        }
        if(n<0){
            mp.erase(dll.back());
            dll.pop_back();
            n++;
        }
    }
};
