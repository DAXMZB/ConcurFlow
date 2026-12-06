#include <iostream>
#include <memory>

class Worker;

class Observer {
public:
    std::weak_ptr<Worker> worker;

    Observer() {
        std::cout << "Observer Created\n";
    }

    ~Observer() {
        std::cout << "Observer Destroyed\n";
    }
};

class Worker {
public:
    std::shared_ptr<Observer> observer;

    Worker() {
        std::cout << "Worker Created\n";
    }

    ~Worker() {
        std::cout << "Worker Destroyed\n";
    }
};

int main() {
    auto worker = std::make_shared<Worker>();
    auto observer = std::make_shared<Observer>();

    // TODO 1:
    // 讓 Worker 透過 shared_ptr 持有 Observer
    worker->observer = observer;

    // TODO 2:
    // 讓 Observer 透過 weak_ptr 參照 Worker
    observer->worker = worker;

    // TODO 3:
    // 釋放 main 中的 Worker 擁有權
    worker.reset();

    // TODO 4:
    // 使用 expired() 檢查 Worker 是否已銷毀
    // 印出 "Worker Expired: true"
    std::cout << std::boolalpha
               << "Worker Expired: "
               << observer->worker.expired()
               << '\n';

    // TODO 5:
    // 釋放 main 中的 Observer 擁有權
    observer.reset();

    return 0;
}