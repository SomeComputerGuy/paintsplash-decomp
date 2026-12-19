#include "paintsplash.h"
#include "Class_02154A00.h"
#include "g_globals.h"

struct Frame_02154698 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x20];
    u8 sp48[0x20];
    u8 sp68[0x24];
};

static void func_02154698(Class_02154A00* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02154698, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02154698> frame;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r26_3;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    u32 temp_retR4;

    temp_r31 = (u32)(gabi::ea(arg0) + 0xBB0);
    callRet0 = gabi::call<s32>(0x02114D74, gabi::ea(arg0) + 0xBC0);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r31 + 0x10)); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>(temp_r31 + 0x14));
        gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 1);
    }
    if (((s32)arg0->field_0xBB0.get() | gabi::load<s32>(temp_r31 + 4)) != 0) {
        gabi::call<void>(0x021545FC, (s32)gabi::ea(frame.get()->sp28), 0x1001B08C, arg1);
        temp_r26 = gabi::call<s32>(0x02414A40, (s32)temp_r31);
        gabi::call<void>(0x0215464C, (s32)gabi::ea(frame.get()->sp48), arg1);
        gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r26 + 0x28)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r26 + 0x2C));
        temp_r26_2 = gabi::call<s32>(0x0211E564, (s32)gabi::ea(frame.get()->sp28));
        callRet1 = gabi::call<s32>(0x0211E564, (s32)gabi::ea(frame.get()->sp48));
        temp_ret = gabi::call<s32>(0x0211BCFC, (s32)g_100B5F3C.get(), temp_r26_2, (s32)gabi::ea(frame.get()->sp18), callRet1, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(temp_r31 + 0x10, temp_r3); gabi::store<u32>(temp_r31 + 0x14, temp_r4);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp48), 1, 0);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp28), 1, 0);
        callRet2 = gabi::call<s32>(0x02414A40, (s32)(temp_r31 + 0x10));
        temp_r26_3 = gabi::load<s32>(callRet2 + 0x30);
        temp_r29 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp68), arg2);
        gabi::call<void>(0x02115570, temp_r26_3);
        gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r29, 0, -1);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp68), 1, 0);
        callRet3 = gabi::call<s32>(0x02414A40, (s32)(temp_r31 + 0x10));
        callRet4 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet3 + 0x30) + 0x10);
        gabi::store<s32>(callRet4, arg3);
        callRet5 = gabi::call<s32>(0x02414A40, (s32)(temp_r31 + 0x10));
        gabi::call<void>(0x021162AC, callRet5, gabi::load<s32>(arg0->field_0x1E8.get() + 0xA0));
        gabi::store<u32>(gabi::ea(frame.get()->sp24), gabi::load<u32>(temp_r31 + 0x14)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(temp_r31 + 0x10));
        gabi::call<void>(0x0211D010, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp20));
    }
}

VERIFY(0x02154698, func_02154698);
