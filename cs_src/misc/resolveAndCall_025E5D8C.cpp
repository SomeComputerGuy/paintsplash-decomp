#include "paintsplash.h"

struct Table025E5D8C {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
};

struct Holder025E5D8C {
    u8 _pad0xE4[0xE4];
    be<u32> mField0xE4;
};

PAINTSPLASH_OFFSET(Table025E5D8C, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Holder025E5D8C, mField0xE4, 0xE4);

static u32 resolveAndCall_025E5D8C(u32 unused, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x025E5D8C, u32, unused, arg4, arg5);
    u32 first = gabi::call<u32>(0x025E4604, arg4);
    if (first == 0)
        return 0;
    u32 table = gabi::call<u32>(0x025E4604, arg4);
    u32 holder = gabi::at<Table025E5D8C>(table)->mField0xA0.get();
    u32 fn = gabi::at<Holder025E5D8C>(holder)->mField0xE4.get();
    return gabi::call_ptr<u32>(fn, table, arg5);
}

VERIFY(0x025E5D8C, resolveAndCall_025E5D8C);
