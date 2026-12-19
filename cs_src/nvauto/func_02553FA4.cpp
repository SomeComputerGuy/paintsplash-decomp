#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02553FA4 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_02553FA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02553FA4, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02553FA4> frame;
    u32 temp_r30;
    u32 var_r0;
    u32 var_r4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg2); gabi::store<s32>(gabi::ea(frame.get()->spC), arg3);
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 == 0) {
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 1); var_r4 = 0u; var_r0 = 0x80u;
        if ((s32)gabi::load<u8>(0x80u) != 0) {
            goto block_4;
        }
    } else {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r30 = gabi::load<u32>(callRet2);
        callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet3 + 0x14, 1); var_r4 = 0u; var_r0 = temp_r30 + 0x80;
        if ((s32)gabi::load<u8>(temp_r30 + 0x80) != 0) {
block_4:
            var_r4 = var_r0;
        }
    }
    gabi::call<void>(0x0211E278, arg0, (s32)var_r4);
}

VERIFY(0x02553FA4, func_02553FA4);
