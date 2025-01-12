#include "common.hpp"

class Rider {
    string name;
    RATING rating;
public:
    Rider(string name, RATING rating) : name(name), rating(rating) {}
    string getRiderName() {
        return name;
    }
    RATING getRating() {
        return rating;
    }
};