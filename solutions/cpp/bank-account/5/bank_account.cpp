#include "bank_account.h"
#include <exception>

namespace Bankaccount {
    void Bankaccount::open(){
        auto lock = std::lock_guard{io_mutex};
        if(is_open)
            throw std::runtime_error("Account already open.");

        is_open = true;
        current_balance = 0;        
    }

    void Bankaccount::close(){
        auto lock = std::lock_guard{io_mutex};
        if(!is_open)
            throw std::runtime_error("Account not open.");
        
        is_open = false;
    }

    void Bankaccount::deposit(int amount){
        if (amount < 0)
            throw std::runtime_error("Amount must be positive.");
        auto lock = std::lock_guard{io_mutex};
        if (!is_open)
            throw std::runtime_error("Account not open.");
        current_balance += amount;   
    }

    void Bankaccount::withdraw(int amount){
        if (amount < 0)
            throw std::runtime_error("Amount must be positive.");
        auto lock = std::lock_guard{io_mutex};
        if (!is_open)
            throw std::runtime_error("Account not open.");
        if (amount > current_balance)
            throw std::runtime_error("Cannot withdraw more than deposit.");
        current_balance -= amount;
    }

    int Bankaccount::balance(){
        auto lock = std::lock_guard{io_mutex};
        if (!is_open)
            throw std::runtime_error("Account not open.");
        return current_balance;
    }
}