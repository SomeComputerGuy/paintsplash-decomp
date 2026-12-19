#include "paintsplash.h"

static s32 func_0202ADB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0202ADB4, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::NativeFrame<0xA8u> frame;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x020282A4, arg0);
    gabi::call<void>(0x020D4C58, (s32)(frame + 0x28));
    gabi::call<void>(0x020D55AC, (s32)(frame + 0x28), 0x10003BE4, arg1, 1);
    gabi::call<void>(0x020B76EC, (s32)(frame + 0x60), arg0);
    callRet0 = gabi::call<s32>(0x020B9A04, (s32)(frame + 0x60), (s32)(frame + 0x28), arg4);
    if (callRet0 >= 0) {
        callRet1 = gabi::call<s32>(0x020C1910, (s32)(frame + 0x60));
        temp_r30 = gabi::load<s32>(callRet1 + 0x1C);
        gabi::call<void>(0x02028B60, arg0, (s32)(frame + 0x8), temp_r30, (s32)(frame + 0x28), arg3, 1, 0);
        gabi::call<void>(0x020A6E9C, arg2, (s32)(frame + 0x8));
        gabi::call<void>(0x020A66F8, (s32)(frame + 0x8), 2);
        if (arg4 != 0) {
            gabi::call<void>(0x0202AB94, arg0, (s32)(frame + 0x18), arg2, gabi::load<s32>(temp_r30 + 0x14), (s32)(frame + 0x28), 0, 0);
            gabi::call<void>(0x020A6E9C, arg2, (s32)(frame + 0x18));
            gabi::call<void>(0x020A66F8, (s32)(frame + 0x18), 2);
        }
        if (gabi::load<s32>(arg0) > 0) {
            gabi::call<void>(0x020B77CC, (s32)(frame + 0x60), 2);
            gabi::call<void>(0x020D4CE0, (s32)(frame + 0x28), 2);
            return -0xC;
        }
        gabi::call<void>(0x020B77CC, (s32)(frame + 0x60), 2);
        gabi::call<void>(0x020D4CE0, (s32)(frame + 0x28), 2);
        return 0;
    }
    gabi::call<void>(0x020B77CC, (s32)(frame + 0x60), 2);
    gabi::call<void>(0x020D4CE0, (s32)(frame + 0x28), 2);
    return -0xC;
}

VERIFY(0x0202ADB4, func_0202ADB4);
