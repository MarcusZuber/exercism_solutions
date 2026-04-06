#include "nucleotide_count.h"
#include <stdexcept>

namespace nucleotide_count {
        std::map<char, int> count(const std::string & input){
            std::map<char, int> counted{{'A', 0}, {'C', 0}, {'G', 0}, {'T', 0}};
            for(const auto c: input){
                switch(c){
                    case 'A':
                        counted['A']++;
                    break;
                    case 'C':
                        counted['C']++;
                    break;
                    case 'G':
                        counted['G']++;
                    break;
                    case 'T':
                        counted['T']++;
                    break;
                    default:
                        throw std::invalid_argument("Only A, C, G and T are valid Nucteotides.");
                }
            }
            return counted;
        }

}  // namespace nucleotide_count
