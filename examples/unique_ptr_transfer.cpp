#include <iostream>
#include <memory>
#include <utility>

using namespace std;
class Job {
public:
    Job() {
        std::cout << "Job Created\n";
    }

    ~Job() {
        std::cout << "Job Destroyed\n";
    }

    void execute() {
        std::cout << "Job Executed\n";
    }
};

int main() {
    auto original = std::make_unique<Job>();

    // TODO 1:
    // 使用 std::move 將 original
    // 的所有權轉移給 transferred
    auto transferred = std::move(original);

    // TODO 2:
    // 印出 "Ownership Transferred"
    std::cout << "Ownership Transferred\n";
    // TODO 3:
    // 檢查 original 是否為 nullptr
    // 印出 "Original Pointer: null"
    if (original == nullptr) {
        std::cout << "Original Pointer: null\n";
    } 

    // TODO 4:
    // 使用 transferred 執行 Job
    transferred->execute();

    return 0;
}
