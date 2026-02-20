#include <iostream>
#include <vector>
#include <thread>
#include <mutex>
#include <memory>
#include <future>
#include <queue>
#include <condition_variable>

template<typename T>
class ThreadSafeQueue {
private:
    mutable std::mutex mut;
    std::queue<std::shared_ptr<T>> data_queue;
    std::condition_variable data_cond;
public:
    ThreadSafeQueue() {}
    void wait_and_pop(T& value) {
        std::unique_lock<std::mutex> lk(mut);
        data_cond.wait(lk, [this]{return !data_queue.empty();});
        value = std::move(*data_queue.front());
        data_queue.pop();
    }
    bool try_pop(std::shared_ptr<T>& value) {
        std::lock_guard<std::mutex> lk(mut);
        if(data_queue.empty()) return false;
        value = data_queue.front();
        data_queue.pop();
        return true;
    }
    void push(T new_value) {
        std::shared_ptr<T> data(std::make_shared<T>(std::move(new_value)));
        std::lock_guard<std::mutex> lk(mut);
        data_queue.push(data);
        data_cond.notify_one();
    }
};

// Optimized logic batch 1764
// Optimized logic batch 7715
// Optimized logic batch 4982
// Optimized logic batch 3722
// Optimized logic batch 2123
// Optimized logic batch 2973
// Optimized logic batch 4572
// Optimized logic batch 3742
// Optimized logic batch 6268
// Optimized logic batch 6933
// Optimized logic batch 9501
// Optimized logic batch 2822
// Optimized logic batch 1570
// Optimized logic batch 4403
// Optimized logic batch 8202
// Optimized logic batch 8414
// Optimized logic batch 7203
// Optimized logic batch 1160
// Optimized logic batch 5695
// Optimized logic batch 4090
// Optimized logic batch 6059
// Optimized logic batch 2703