//
// Created by prokash on 8/10/25.
//

#include "MultiArm-Bandit.hpp"
#include <iostream>
#include <vector>
#include <random>
#include <ctime>
#include <iomanip>

struct Bandit {
    double true_mean;   // actual mean reward (hidden from player)
    double estimated_mean;
    int pulls;

    Bandit(double mean) : true_mean(mean), estimated_mean(0.0), pulls(0) {}

    double pull(std::mt19937 &gen) {
        std::normal_distribution<> dist(true_mean, 1.0); // reward with some noise
        return dist(gen);
    }

    void update(double reward) {
        pulls++;
        estimated_mean += (reward - estimated_mean) / pulls;
    }
};

int Bandit_main() {
    std::mt19937 gen(time(0)); // random number generator

    // Suppose we have 3 machines with unknown payout means
    std::vector<Bandit> bandits = { Bandit(1.0), Bandit(2.0), Bandit(1.5) };

    double epsilon = 0.1; // exploration rate
    int N = 1000;         // number of plays
    std::uniform_real_distribution<> rand01(0.0, 1.0);

    double total_reward = 0.0;

    for (int i = 0; i < N; i++) {
        int chosen_bandit;
        if (rand01(gen) < epsilon) {
            // explore
            std::uniform_int_distribution<> rand_bandit(0, bandits.size() - 1);
            chosen_bandit = rand_bandit(gen);
        } else {
            // exploit
            chosen_bandit = 0;
            for (size_t j = 1; j < bandits.size(); j++) {
                if (bandits[j].estimated_mean > bandits[chosen_bandit].estimated_mean) {
                    chosen_bandit = j;
                }
            }
        }

        double reward = bandits[chosen_bandit].pull(gen);
        bandits[chosen_bandit].update(reward);
        total_reward += reward;
    }

    // Results
    std::cout << "Total reward: " << total_reward << "\n";
    for (size_t i = 0; i < bandits.size(); i++) {
        std::cout << "Bandit " << i
                  << " | True mean: " << bandits[i].true_mean
                  << " | Estimated mean: " << std::fixed << std::setprecision(3)
                  << bandits[i].estimated_mean
                  << " | Pulls: " << bandits[i].pulls << "\n";
    }

    return 0;
}
