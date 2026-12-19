#include "paintsplash.h"

static void func_020034EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x020034EC, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::NativeFrame<0x78u> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>((frame + 0x10), gabi::load<s32>(arg1)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg1 + 4));
    callRet0 = gabi::call<s32>(0x020033A4, arg0, (s32)(frame + 0x18), 0x100013CF, gabi::load<s32>(arg2 + 0xC));
    callRet1 = gabi::call<s32>(0x02747AE0, (s32)(frame + 0x20), callRet0);
    gabi::call<void>(0x02002E8C, arg0, (s32)(frame + 0x10), arg2, arg3, (s32)(frame + 0x20), callRet1);
}

VERIFY(0x020034EC, func_020034EC);
