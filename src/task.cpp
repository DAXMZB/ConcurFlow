
#include "concurflow/task.hpp"

#include <stdexcept>
#include <utility>

namespace concurflow {

Task::Task(std::packaged_task<void()> work)
    : work_(std::move(work)) {}

bool Task::valid() const noexcept {
    return work_.valid();
}

void Task::execute() {
    if (!work_.valid()) {
        throw std::logic_error(
            "Task is empty or already executed"
        );
    }

    // Transfer ownership to a local variable.
    auto work = std::move(work_);

    // Execute the callable.
    work();
}

}  // namespace concurflow
