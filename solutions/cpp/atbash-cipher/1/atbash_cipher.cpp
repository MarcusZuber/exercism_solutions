#include "atbash_cipher.h"

namespace atbash_cipher {
	std::string encode(const std::string& message){
        std::string encoded_message{};
        int index{0};
        for (auto m: message){
            if (isalnum(m)){
                index++;
                encoded_message += swap(tolower(m));
                if (index % 5 == 0){
                    encoded_message += " ";
                    }
                }
        }
        if (encoded_message.back() == ' ')
            encoded_message = encoded_message.substr(0, encoded_message.size()-1);
        return encoded_message;
    }
    std::string decode(const std::string& code){
        std::string decoded_message{};
        for (auto m: code){
            if (isalnum(m))
                decoded_message += swap(m);
        }
        return decoded_message;
    }
	char swap(char input){
        if (!isalpha(input))
            return input;
        return (islower(input) ? 'z': 'Z') - (input - (islower(input) ? 'a': 'A'));
    }

}  // namespace atbash_cipher
