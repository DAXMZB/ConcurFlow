
#pragma once

#include <future>

namespace concurflow {

class Task final {
public:
    // Construct a Task from movable work.
    explicit Task(std::packaged_task<void()> work);

    // Disable copying.
    Task(const Task&) = delete;
    Task& operator=(const Task&) = delete;

    // Allow ownership transfer.
    Task(Task&&) noexcept = default;
    Task& operator=(Task&&) noexcept = default;

    // Check whether Task still owns work.
    [[nodiscard]] bool valid() const noexcept;

    // Execute the work once.
    void execute();

private:
    std::packaged_task<void()> work_;
};

}  // namespace concurflow
