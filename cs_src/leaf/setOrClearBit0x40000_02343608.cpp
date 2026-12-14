#include "paintsplash.h"

static void setOrClearBit0x40000_02343608(be<u32>* bits, u32 flag)
{
    PAINTSPLASH_FUNC(0x02343608, void, bits, flag);
    u32 address = gabi::ea(bits);
    if (flag != 0) {
        u32 value = 0;
        do {
            value = gabi::load_reserved(address);
        } while (!gabi::store_conditional(address, value | 0x40000u));
    } else {
        u32 value = 0;
        do {
            value = gabi::load_reserved(address);
        } while (!gabi::store_conditional(address, value & ~0x40000u));
    }
}

VERIFY(0x02343608, setOrClearBit0x40000_02343608);
