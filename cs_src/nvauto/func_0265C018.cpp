#include "paintsplash.h"

static void func_0265C018(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0265C018, void, arg0);
    gabi::call<s32>(0x023DE614, gabi::load<s32>(0x100B5EE8u), gabi::load<s32>(gabi::load<u32>(arg0 + 8) + 4));
    gabi::store<s32>(gabi::load<s32>(0x48B450 + gabi::load<s32>(0x100B5EE8u)) + 0x10, 0x40);
    gabi::call<s32>(0x02676054, (s32)gabi::load<u32>(arg0 + 8));
    gabi::call<s32>(0x02662460, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x20));
    if ((s32)gabi::load<u8>(arg0 + 0x58) == 0) {
        gabi::call<s32>(0x0264E760, gabi::load<s32>(arg0 + 0x4C), 1);
    }
    gabi::call<s32>(0x0265BCD8, arg0);
    gabi::call<s32>(0x02671BC0, gabi::load<s32>(arg0 + 0x34));
    gabi::call<s32>(0x02671DA4, gabi::load<s32>(arg0 + 0x34));
    gabi::call<s32>(0x0265BF34, arg0);
    gabi::call<s32>(0x0264DA74, gabi::load<s32>(arg0 + 0x30));
    gabi::call<s32>(0x025A337C);
    gabi::call<s32>(0x025A36EC, 0x10094EE4);
}

VERIFY(0x0265C018, func_0265C018);
