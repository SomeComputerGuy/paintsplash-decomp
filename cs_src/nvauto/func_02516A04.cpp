#include "paintsplash.h"

struct Frame_02516A04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02516A04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02516A04, void, arg0, arg1);
    gabi::Local<Frame_02516A04> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02262FE0, temp_r3, gabi::load<f32>(arg1));
    gabi::call<void>(0x02263080, temp_r3, gabi::load<f32>(arg1 + 4));
    gabi::call<void>(0x02263120, temp_r3, gabi::load<f32>(arg1 + 8));
    callRet0 = gabi::call<s32>(0x02263DAC, temp_r3);
    if (callRet0 != 0) {
        if ((s32)gabi::load<u8>(temp_r3 + 0x548) != 0) {
            gabi::call<void>(0x02262DF8, temp_r3);
            callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet1 + 0x14, 1);
            return;
        }
        gabi::call<void>(0x02262B44, temp_r3);
        goto block_4;
    }
block_4:
    callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x02516A04, func_02516A04);
