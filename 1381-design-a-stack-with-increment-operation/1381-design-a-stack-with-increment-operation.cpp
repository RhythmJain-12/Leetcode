class CustomStack {
    vector<int>st;
    int size;
public:
    CustomStack(int maxSize) {
        size=maxSize;
    }
    
    void push(int x) {
        if(st.size()==size){
            return;
        }
        else{
            st.push_back(x);
        }
    }
    
    int pop() {
        int n=st.size();
        if(n==0) return -1;
        int m=st[n-1];
        st.pop_back();
        return m;
    }
    
    void increment(int k, int val) {
        int n=st.size();
        for(int i=0;i<min(n,k);i++){
            st[i]+=val;
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */