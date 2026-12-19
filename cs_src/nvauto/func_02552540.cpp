#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02552540 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static f32 func_02552540(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02552540, f32, arg0);
    gabi::Local<Frame_02552540> frame;
    f32 temp_f31;
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r12 = gabi::load<u32>(callRet0 + 0x6C);
    temp_r6 = gabi::load<s32>(temp_r12 + 0x1C); temp_r5 = gabi::load<s32>(temp_r12 + 0x18);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r5); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r6);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(callRet2 + 0x14)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        callRet3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        if (callRet3 != 0) {
        } else {
            goto block_4;
        }
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
        callRet4 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        if (callRet4 == 0) {
block_4:
            gabi::call<void>(0x022D9420, (s32)g_100B5EF4.get());
        }
    }
    temp_f31 = gabi::call<f32>(0x022642B8, (s32)gabi::cpu->r[3], arg0);
    callRet5 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet5 + 0x14, 1);
    return temp_f31;
}

VERIFY(0x02552540, func_02552540);
