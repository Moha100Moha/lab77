#include "task4.h"
#include <algorithm>

int minTimeDifference(std::vector<std::string> timePoints){
    std::vector<int> minutes;

    for(const auto& t : timePoints) {
        int h = std::stoi(t.substr(0, 2));
        int m = std::stoi(t.substr(3, 2));
        minutes.push_back(h * 60 +m);
    }

    std::sort(minutes.begin(), minutes.end());

    int mindeff = 24 * 60; // max poddible

    for (size_t i=1; i < minutes.size(); i++){
        mindeff = std::min(mindeff, minutes[i] - minutes[i - 1]);
    }

    // check wraparound (last to first across midnight)
    int wrap = 24 * 60 - minutes.back() + minutes.front();
    mindeff = std::min(mindeff, wrap);

    return mindeff;
}