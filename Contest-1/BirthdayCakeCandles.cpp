// Birthday Cake Candles

int birthdayCakeCandles(vector<int> candles) {
    int maxCandle = *max_element(candles.begin(), candles.end()); 
    int count = 0;

    for (int candle : candles) {
        if (candle == maxCandle) {
            count++; 
        }
    }

    return count;
}