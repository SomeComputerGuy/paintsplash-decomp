#include "paintsplash.h"
#include "Class_0251BA58.h"
#include "g_globals.h"

struct Frame_0251BA58 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_0251BA58(Class_0251BA58* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0251BA58, void, arg0, arg1);
    gabi::Local<Frame_0251BA58> frame;
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;
    s32 callRet13;
    s32 callRet14;
    s32 callRet15;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        var_r31 = gabi::call<s32>(0x02413DAC, 0x1CC);
        if (var_r31 != 0) {
            var_r31 = gabi::call<s32>(0x0227224C, var_r31);
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
        gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02268320, (s32)gabi::cpu->r[3], var_r31);
        gabi::call<void>(0x0211E564, arg1);
        callRet1 = gabi::call<s32>(0x021EEE30, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x022722F0, var_r31, callRet1);
        callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        callRet3 = gabi::call<s32>(0x021155A8, gabi::load<s32>(callRet2 + 0x34));
        gabi::store<s8>(callRet3, (s8)1);
        callRet4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        callRet5 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet4 + 0x34) + 0x10);
        gabi::store<s32>(callRet5, var_r31);
    }
    callRet6 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    callRet7 = gabi::call<s32>(0x021152F4, gabi::load<s32>(callRet6 + 0x34));
    if (callRet7 != 0) {
        callRet8 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        temp_r3 = gabi::call<s32>(0x021153A4, gabi::load<s32>(callRet8 + 0x34) + 0x10);
        callRet9 = gabi::call<s32>(0x0226FC60, temp_r3);
        if (callRet9 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp18), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp20), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp24), (s32)arg0->field_0xC.get());
            gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
            callRet10 = gabi::call<s32>(0x0225BB58, (s32)gabi::cpu->r[3]);
            gabi::call<void>(0x02272370, temp_r3, callRet10, 0, 0);
            callRet11 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            callRet12 = gabi::call<s32>(0x021155A8, gabi::load<s32>(callRet11 + 0x34));
            gabi::store<s8>(callRet12, (s8)0);
            callRet13 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet13 + 0x14, 1);
            return;
        }
        callRet14 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet14 + 0x14, 0);
        return;
    }
    callRet15 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet15 + 0x14, 1);
}

VERIFY(0x0251BA58, func_0251BA58);
