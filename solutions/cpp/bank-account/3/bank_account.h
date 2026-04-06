#if !defined(BANK_ACCOUNT_H)
#define BANK_ACCOUNT_H

#include <mutex>

namespace Bankaccount {
    class Bankaccount {
        public:
        Bankaccount() = default;
        void open();
        void close();
        void deposit(int amount);
        void withdraw(int amount);
        int balance() const;
    private:
        int current_balance = 0;
        bool is_open = false;
        std::mutex io_mutex;
    };  // class Bankaccount

}  // namespace Bankaccount

#endif  // BANK_ACCOUNT_H