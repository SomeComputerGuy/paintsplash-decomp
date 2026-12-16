#include "paintsplash.h"

struct Object02631F14 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02631F14, mField0x10, 0x10);

static u32 callIfZeroElseChain_02631F14(Object02631F14* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02631F14, u32, self, value);
    u32 result = gabi::call<u32>(0x02631E88, self, value);
    if (result != 0) {
        result = gabi::call<u32>(0x02414A40, &self->mField0x10);
        result = gabi::call<u32>(0x0238DDFC, result, value);
    }
    return result;
}

VERIFY(0x02631F14, callIfZeroElseChain_02631F14);
