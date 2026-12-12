#ifndef H_OBSERVER_HPP
#define H_OBSERVER_HPP

#include <vector>
#include <cstddef>
#include "../utils/uuid.h"

using UUID = std::string;
struct Message;

class Observer {
public:
    Observer() { this->id = utils::GenerateUUID(); }
    virtual void update(const Message& msg) = 0;
    virtual ~Observer() = default;
    UUID GetUUID() { return this->id; }
private:
    UUID id;
};

class Observable {
public:
    virtual void addObserver(Observer* entity) {
        _observers.push_back(entity);
    }
    virtual void RemoveObserver(UUID id) {
        std::remove_if(_observers.begin(), _observers.end(), [&id](Observer* obj) {return obj->GetUUID() == id;});
    }
    virtual void toNotify(const Message& msg) {
        for (auto* obs : _observers) {
            if (obs) obs->update(msg);
        }
    }

    virtual ~Observable() = default;

protected:
    std::vector<Observer*> _observers;
};

#endif