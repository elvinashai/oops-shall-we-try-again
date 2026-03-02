#ifndef OOPS_HPP
#define OOPS_HPP

#include <string>

int getValidatedInt(int low, int high,
                    const std::string& prompt,
                    const std::string& errorMsg);

#endif
