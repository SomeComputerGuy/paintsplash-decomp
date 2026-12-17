#include "paintsplash.h"

static void func_0230FB78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230FB78, void, arg0);
    gabi::call<s32>(0x022FC560, gabi::call<s32>(0x02306A78, arg0));
    gabi::call<s32>(0x022FCAB0, gabi::call<s32>(0x02306A78, arg0));
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, arg0), 0x10, 0) != 0) {
        gabi::store<s32>(gabi::load<u32>(0x100B5F78u) + 0x5C0, 2);
        gabi::store<s32>(gabi::load<u32>(0x100B5F78u) + 0x338, 2);
        gabi::store<s32>(arg0 + 0xC, 7);
        return;
    }
    gabi::call<s32>(0x02306A68, arg0, 0);
}

VERIFY(0x0230FB78, func_0230FB78);
