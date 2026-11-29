#pragma once
#include <chrono>

class Timer {
    using Clock = std::chrono::steady_clock;
    Clock::time_point start = Clock::now();
    double limit;

  public:
    explicit Timer(double limit_ms) : limit(limit_ms) {}

    double elapsed() const {
        return std::chrono::duration<double, std::milli>(Clock::now() - start).count();
    }

    double progress() const {
        return elapsed() / limit;
    }

    bool expired() const {
        return elapsed() >= limit;
    }
};