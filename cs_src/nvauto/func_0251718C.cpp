#include "paintsplash.h"
#include "Class_0251718C.h"
#include "g_globals.h"

struct Frame_0251718C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0251718C(Class_0251718C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251718C, void, arg0, farg0);
    gabi::Local<Frame_0251718C> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02263334, temp_r3, farg0);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    callRet1 = gabi::call<s32>(0x02263DAC, temp_r3);
    if (callRet1 != 0) {
        if ((s32)gabi::load<u8>(temp_r3 + 0x548) != 0) {
            gabi::call<void>(0x02262DF8, temp_r3);
            return;
        }
        gabi::call<void>(0x02262B44, temp_r3);
    }
}

VERIFY(0x0251718C, func_0251718C);
