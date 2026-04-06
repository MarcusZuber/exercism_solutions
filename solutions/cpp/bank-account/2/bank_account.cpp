#include "bank_account.h"
#include <exception>

namespace Bankaccount {
    void Bankaccount::open(){
        std::lock_guard<std::mutex> lock(io_mutex);
        if (!is_open){
            is_open = true;
            current_balance = 0;
        }
        else{
            throw std::runtime_error("Account already open.");
        }
    }
    void Bankaccount::close(){
        std::lock_guard<std::mutex> lock(io_mutex);
        if (is_open){
            is_open = false;
        }
        else{
            throw std::runtime_error("Account not open.");
        }
    }

    void Bankaccount::deposit(int amount){
        std::lock_guard<std::mutex> lock(io_mutex);
        if (amount < 0)
            throw std::runtime_error("Amount must be positive.");
        if (!is_open)
            throw std::runtime_error("Acount not open.");
        current_balance += amount;
        
    };
    void Bankaccount::withdraw(int amount){
        std::lock_guard<std::mutex> lock(io_mutex);
        if (amount < 0)
            throw std::runtime_error("Amount must be positive.");
        if (!is_open)
            throw std::runtime_error("Acount not open.");
        if (amount > current_balance)
            throw std::runtime_error("Cannot withdraw more than deposit.");
        current_balance -= amount;
    }
    int Bankaccount::balance() const{
        if (!is_open)
            throw std::runtime_error("Acount not open.");
        return current_balance;
    }
}