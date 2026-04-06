#if !defined(SIEVE_H)
#define SIEVE_H

#include <vector>

namespace sieve {

    std::vector<int> primes(unsigned int max_number);

    

    class Sieve{
        public:
            Sieve(unsigned int number);
            std::vector<int> get_primes();

        private:
            unsigned int number;
            std::vector<bool> primes;
            std::vector<int> list_primes();


            void remove_prime(unsigned int n);
            bool is_prime(unsigned int n);
    };

}  // namespace sieve

#endif // SIEVE_H