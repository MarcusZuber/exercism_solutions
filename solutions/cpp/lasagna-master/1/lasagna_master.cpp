#include "lasagna_master.h"

#include <algorithm>

namespace lasagna_master {
    int preparationTime(const std::vector<std::string> & layers, int time){
        return layers.size() * time;
    }


amount quantities(const std::vector<std::string> & layers){
    double sauce_per_layer = 0.2;
    int noodles_per_layer = 50;
    int noodles{0};
    double sauce{0.0};
    for(auto & layer: layers){
        if (layer == "sauce")
            sauce += sauce_per_layer;
        else if (layer == "noodles")
            noodles += noodles_per_layer;
    }
    return {noodles, sauce};
    
}

void addSecretIngredient(std::vector<std::string> & myList, const std::vector<std::string> & friendsList){
    myList.back() = friendsList.back();
}

std::vector<double> scaleRecipe(std::vector<double> quantities, int num_portions_to_cook){
    int default_portions = 2;
    auto scale = [default_portions, num_portions_to_cook](double& q) { q = q / default_portions * num_portions_to_cook;};
    std::for_each(quantities.begin(), quantities.end(), scale);
    return quantities;
        
}

void addSecretIngredient(std::vector<std::string> & myList, const std::string & ingredent){
    myList.back() = ingredent;
}


}  // namespace lasagna_master
