#include "paintsplash.h"
#include "g_globals.h"

struct Frame_021372C0 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static s32 func_021372C0()
{
    PAINTSPLASH_FUNC(0x021372C0, s32);
    gabi::Local<Frame_021372C0> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r29;
    s32 callRet0;
    s32 callRet1;

    var_r28 = 0x14; var_r29 = 3;
loop_1:
    gabi::call<void>(0x0212EAD0, (s32)g_100B5F40.get(), (s32)gabi::ea(frame.get()->sp8), var_r29);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r3 = gabi::call<s32>(0x021348B0, callRet0);
        callRet1 = gabi::call<s32>(0x021B25D0, temp_r3);
        if (callRet1 == 0) {
            temp_r0 = gabi::load<s32>(temp_r3 + 0x204);
            if (!(temp_r0 & 0x10000000) && temp_r0 & 0x40000000) {
                return 1;
            }
        }
    }
    var_r28 -= 1;
    var_r29 += 1;
    if (var_r28 == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x021372C0, func_021372C0);
