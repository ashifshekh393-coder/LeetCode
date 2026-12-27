class MinStack {
public:
    stack<long long> st;
    long long min;
    MinStack() { // constructor
        min = LLONG_MAX;
    }
    
    void push(long long value) {
     if(st.size()==0){
        st.push(value);
        min = value;
     }
     else if(value>=min) st.push(value);
     else{
        st.push(2*value-min);
        min  = value;
     }
    }
    
    void pop() {
       if(st.top()<min){
        long long oldMin = 2*min -st.top();
        min = oldMin;
       }
       st.pop();
    }
    
    long long top() {
       if(st.top()<min){
        return min;
       }
       else return st.top();
    }

    long long getMin() {
       return min;   
    }
};
