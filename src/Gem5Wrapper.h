#ifndef __GEM5_WRAPPER_H
#define __GEM5_WRAPPER_H

#include <string>
#include <functional>

#include "Config.h"

using namespace std;

namespace ramulator
{

class Request;
class MemoryBase;

class Gem5Wrapper
{
private:
    MemoryBase *mem;
public:
    double tCK;
    Gem5Wrapper(const Config& configs, int cacheline);
    ~Gem5Wrapper();
    void tick();
    bool send(Request req);
    void finish(void);

    int getBankLevel();
    int getRowLevel();
    int getColumnLevel();
    int getTxBits();
    int getLevelAddrBits(int level);

    void addr_to_vec(long addr, std::vector<int>& addr_vec);
    long vec_to_addr(const std::vector<int>& addr_vec);
    void set_refresh_callback(function<void(Request&)> callback);
};

} /*namespace ramulator*/

#endif /*__GEM5_WRAPPER_H*/
