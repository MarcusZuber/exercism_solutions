#pragma once

#include <vector>
#include <string>

namespace lasagna_master {

struct amount {
    int noodles;
    double sauce;
};
    
    int preparationTime(const std::vector<std::string> & layers, int time=2);
    amount quantities(const std::vector<std::string> & layers);
    void addSecretIngredient(std::vector<std::string> & myList, const std::vector<std::string> & friendsList);
    void addSecretIngredient(std::vector<std::string> & myList, const std::string & ingredent);
    std::vector<double> scaleRecipe(std::vector<double> quantities, int num_portions_to_cook);



}  // namespace lasagna_master
