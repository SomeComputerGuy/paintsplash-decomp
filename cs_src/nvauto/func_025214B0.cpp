#include "paintsplash.h"
#include "Class_025214B0.h"
#include "g_globals.h"

struct Frame_025214B0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_025214B0(Class_025214B0* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025214B0, void, arg0, arg1, farg0);
    gabi::Local<Frame_025214B0> frame;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg1 + 0xC));
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x022637E0, temp_r3);
        if (callRet1 == 0) {
            callRet2 = gabi::call<s32>(0x02515D00, temp_r3, 0, 0, g_1006C4A0.get());
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x10C), temp_r3, callRet2, 0, 0);
        }
        callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet3 + 0x14, 0);
        return;
    }
    temp_r30_2 = gabi::call<s32>(0x025150BC, temp_r3, temp_r30, farg0);
    callRet4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet4 + 0x14, temp_r30_2 ^ 1);
}

VERIFY(0x025214B0, func_025214B0);
