#include "sieve.h"
#include <cmath>
namespace sieve {

    std::vector<int> primes(unsigned int max_number){
        Sieve sieve(max_number);
        return sieve.get_primes();
    }

    Sieve::Sieve(unsigned int number): number(number){
        for (std::size_t i = 0; i < number; ++i){
                primes.push_back(true);
        }
    }

    std::vector<int> Sieve::get_primes(){
        remove_prime(1);
        for (unsigned int i = 2; i <= int(sqrt(number)); ++i){
            if (is_prime(i)){
                for (unsigned int j=i*i; j<=number; j+=i){
                    remove_prime(j);
                }
            }
        }
        return list_primes();
    }

    void Sieve::remove_prime(unsigned int n){
        primes[n-1] = false;
    }

    std::vector<int> Sieve::list_primes(){
        std::vector<int> prime_list;
        for (unsigned int i = 1; i <= number; ++i){
            if(is_prime(i))
                prime_list.emplace_back(i);
        }
        return prime_list;
    }

    bool Sieve::is_prime(unsigned int n){
        return primes[n-1];
    }


}  // namespace sieve
