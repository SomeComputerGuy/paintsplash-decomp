#include "paintsplash.h"

static s32 func_02696CD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02696CD8, s32, arg0, arg1, arg2, arg3, arg4);
    s32 callRet0;
    s32 callRet1;

    if ((s32)gabi::load<u8>(arg0 + 0x10) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x1C), arg0);
    }
    callRet0 = gabi::call<s32>(0xC0004470, arg1, arg2, arg3, arg4, arg0 + 0x1C, -1);
    if (callRet0 != 0) {
        return 0;
    }
    callRet1 = gabi::call<s32>(0xC0004440, arg1, arg2, gabi::load<s32>(arg0 + 0x1C), arg0 + 0x20, -1);
    if (callRet1 != 0) {
        gabi::call<void>(0xC0004410, arg1, arg2, gabi::load<s32>(arg0 + 0x1C), -1);
        return 0;
    }
    gabi::store<u8>(arg0 + 0x10, 1u); gabi::store<s32>(arg0 + 0x14, arg1);
    gabi::store<s32>(arg0 + 0x88, gabi::load<s32>(arg0 + 0x30));
    gabi::store<s32>(arg0 + 0x84, 0); gabi::store<s32>(arg0 + 0x18, arg2);
    return 1;
}

VERIFY(0x02696CD8, func_02696CD8);
