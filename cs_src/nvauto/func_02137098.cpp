#include "paintsplash.h"

static u8 func_02137098()
{
    PAINTSPLASH_FUNC(0x02137098, u8);
    gabi::NativeFrame<0x40u> frame;
    s32 temp_r3;
    s32 var_r28;
    u32 var_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::call<void>(0x0212EB84, gabi::load<s32>(0x100B5F40u), (s32)(frame + 0x18));
    callRet0 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x18));
    callRet1 = gabi::call<s32>(0x021348B0, callRet0);
    callRet2 = gabi::call<s32>(0x021B5B10, callRet1);
    if (callRet2 != 0) {
        return 1u;
    }
    if (gabi::load<s32>(gabi::load<u32>(gabi::load<s32>(0x100B5F40u) + 0x90) + 0x940) > 0) {
        return 0u;
    }
    var_r30 = 0x14u; var_r28 = 3;
loop_5:
    gabi::call<void>(0x0212EAD0, gabi::load<s32>(0x100B5F40u), (s32)(frame + 0x8), var_r28);
    if ((gabi::load<s32>((frame + 0x8)) | gabi::load<s32>((frame + 0xC))) != 0 && gabi::call<s32>(0x02414A40, (s32)(frame + 0x8)) != 0) {
        callRet3 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
        temp_r3 = gabi::call<s32>(0x021348B0, callRet3);
        callRet4 = gabi::call<s32>(0x021B25D0, temp_r3);
        if (callRet4 == 0 || gabi::call<s32>(0x021B5AC4, temp_r3) != 0 || gabi::call<s32>(0x021B5B10, temp_r3) != 0) {
            if (!(gabi::load<s32>(temp_r3 + 0x204) & 0x10000000) && gabi::call<s32>(0x021B5B10, temp_r3) == 0) {
                return 0u;
            }
            goto block_13;
        }
        return 0u;
    }
block_13:
    var_r30 -= 1;
    var_r28 += 1;
    if (var_r30 == 0) {
        return (u8)(0 ^ 1);
    }
    goto loop_5;
}

VERIFY(0x02137098, func_02137098);
