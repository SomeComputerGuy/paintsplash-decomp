#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02168D34 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_02168D34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02168D34, void, arg0, arg1);
    gabi::Local<Frame_02168D34> frame;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    u32 temp_r27;
    u32 temp_r28;
    u32 temp_r31_2;
    u32 temp_r31_3;
    u32 temp_r31_4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r27 = (u32)(arg0 + 0x18 + arg1 * 0x228);
    temp_r31 = (s32)(temp_r27 + 0x200);
    callRet0 = gabi::call<s32>(0x02414A40, temp_r31);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r27 + 0x200)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4));
        gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(temp_r27 + 0x200, 0);
        gabi::store<s32>(temp_r31 + 4, 0);
    }
    temp_r31_2 = temp_r27 + 0x208;
    callRet1 = gabi::call<s32>(0x02414A40, (s32)temp_r31_2);
    if (callRet1 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r27 + 0x208)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r31_2 + 4));
        gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp10));
        gabi::store<s32>(temp_r27 + 0x208, 0);
        gabi::store<s32>(temp_r31_2 + 4, 0);
    }
    temp_r28 = temp_r27 + 0x210;
    callRet2 = gabi::call<s32>(0x02414A40, (s32)temp_r28);
    if (callRet2 != 0) {
        temp_r3 = gabi::load<s32>(temp_r27 + 0x218);
        if (temp_r3 != 0) {
            gabi::call<void>(0x021E852C, temp_r3);
        }
        temp_r31_3 = gabi::load<u32>(temp_r27 + 0x21C);
        if (temp_r31_3 != 0u) {
            temp_r4 = gabi::load<s32>(temp_r31_3 + 0x18);
            if (temp_r4 != 0) {
                gabi::call<void>(0x02158C90, (s32)temp_r31_3, temp_r4);
                gabi::store<s32>(temp_r31_3 + 0x18, 0);
            }
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r27 + 0x210)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r28 + 4));
        gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18));
        gabi::store<s32>(temp_r27 + 0x210, 0);
        gabi::store<s32>(temp_r28 + 4, 0);
        temp_r3_2 = gabi::load<s32>(temp_r27 + 0x218);
        if (temp_r3_2 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x210) + 0xC), temp_r3_2, 3);
        }
        temp_r31_4 = gabi::load<u32>(temp_r27 + 0x21C);
        if (temp_r31_4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31_4 + 0x1C) + 0xC), temp_r31_4, 3);
        }
        gabi::store<u32>(temp_r27 + 0x21C, 0u); gabi::store<s32>(temp_r27 + 0x218, 0);
    }
    gabi::store<s8>(temp_r27 + 0x221, (s8)0); gabi::store<s8>(temp_r27, (s8)0); gabi::store<s8>(temp_r27 + 0x220, (s8)0);
    gabi::call<void>(0x02168CF4, arg0);
}

VERIFY(0x02168D34, func_02168D34);
