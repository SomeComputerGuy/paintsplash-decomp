#include "paintsplash.h"

struct Mid021B5564 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct Last021B5564 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Mid021B5564, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Last021B5564, mField0x34, 0x34);

static u32 callThroughHolder_021B5564(u32 self)
{
    PAINTSPLASH_FUNC(0x021B5564, u32, self);
    if (gabi::call<u32>(0x021B1AB4, self) == 0)
        return 1;
    u32 mid = gabi::call<u32>(0x02414A40, self + 0x3450u);
    u32 holder = gabi::at<Mid021B5564>(mid)->mField0x4.get();
    u32 fn = gabi::at<Last021B5564>(holder)->mField0x34.get();
    return gabi::call_ptr<u32>(fn, mid);
}

VERIFY(0x021B5564, callThroughHolder_021B5564);
