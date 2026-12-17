#include "paintsplash.h"

static void func_02602064(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02602064, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x5C4) != 0) {
        gabi::call<s32>(0x02609E34, arg0 + 8);
        gabi::call<s32>(0x02608D80, arg0 + 0x340);
        gabi::call<s32>(0x026007D0, arg0 + 0x360);
        gabi::call<s32>(0x02600BF0, arg0 + 0x388);
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), gabi::load<s32>(arg0));
        gabi::store<u8>(arg0 + 0x5C4, 0u);
        gabi::store<s32>(arg0, 0);
    }
}

VERIFY(0x02602064, func_02602064);
