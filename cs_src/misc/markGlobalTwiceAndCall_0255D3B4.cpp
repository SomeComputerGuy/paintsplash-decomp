#include "paintsplash.h"

struct FlagObj0255D3B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0255D3B4, mField0x14, 0x14);

static u32 markGlobalTwiceAndCall_0255D3B4(u32 self)
{
    PAINTSPLASH_FUNC(0x0255D3B4, u32, self);
    u32 inner = gabi::call<u32>(0x0226DBCC, self);
    if (inner == 0) {
        u32 flagObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<FlagObj0255D3B4>(flagObj)->mField0x14 = 1;
    }
    u32 flagObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlagObj0255D3B4>(flagObj)->mField0x14 = 1;
    return gabi::call<u32>(0x022DB3D8, inner);
}

VERIFY(0x0255D3B4, markGlobalTwiceAndCall_0255D3B4);
