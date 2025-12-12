#pragma once

#include <memory>

class IApp {
public:
    virtual ~IApp() = default;
    virtual void run() const = 0;
};

class App : public IApp {
private:
    size_t minCharacters_;
    size_t maxCharacters_;
    size_t mapSize_;
    size_t fightDistance_;
public:
    App(size_t minChars, size_t maxChars, size_t mapSize, size_t fightDist);

    void run() const override;
};