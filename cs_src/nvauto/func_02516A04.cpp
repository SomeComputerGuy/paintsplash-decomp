#include "paintsplash.h"
#include "Class_02516A04.h"
#include "g_globals.h"

struct Frame_02516A04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02516A04(Class_02516A04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02516A04, void, arg0, arg1);
    gabi::Local<Frame_02516A04> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02262FE0, temp_r3, gabi::load<f32>(arg1));
    gabi::call<void>(0x02263080, temp_r3, gabi::load<f32>(arg1 + 4));
    gabi::call<void>(0x02263120, temp_r3, gabi::load<f32>(arg1 + 8));
    callRet0 = gabi::call<s32>(0x02263DAC, temp_r3);
    if (callRet0 != 0) {
        if ((s32)gabi::load<u8>(temp_r3 + 0x548) != 0) {
            gabi::call<void>(0x02262DF8, temp_r3);
            callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet1 + 0x14, 1);
            return;
        }
        gabi::call<void>(0x02262B44, temp_r3);
        goto block_4;
    }
block_4:
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x02516A04, func_02516A04);
