class StockSpanner {
public:
    vector<int> prices ; 
    stack<int> prevHigh ;
    int lastidx = -1 ;
    StockSpanner() {
    }
    
    int next(int price) {
        prices.push_back(price);  
        lastidx++ ;   

        int span = 1 ;

        if(prices.size()==1){
            prevHigh.push(0);
            return span ;
        }
        else{
            while(!prevHigh.empty() && price>=prices[prevHigh.top()] ){
                prevHigh.pop();
            }
            if(prevHigh.empty()){
                prevHigh.push(lastidx);
                span = lastidx+1 ;
                return span ;
            }
            span = lastidx - prevHigh.top();
            if(price<prices[prevHigh.top()]){
                prevHigh.push(lastidx);
            }  
            return span ;          
        }
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */