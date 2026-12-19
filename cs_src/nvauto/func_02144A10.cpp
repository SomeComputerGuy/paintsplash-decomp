#include "paintsplash.h"
#include "Class_02144A10.h"

struct Frame_02144A10 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_02144A10(Class_02144A10* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02144A10, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02144A10> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r28;
    u32 temp_r28_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1138);
    temp_r3 = gabi::call<s32>(0x021348B0, callRet0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1158, arg2); gabi::store<s32>(gabi::ea(arg0) + 0x115C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x1164, 0); gabi::store<s32>(gabi::ea(arg0) + 0x1168, 0); temp_r28 = (u32)(gabi::ea(arg0) + arg1 * 0x98); gabi::store<s8>(gabi::ea(arg0) + 0x1278, (s8)arg3);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r28 + 0x138)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r28 + 0x13C)); temp_r28_2 = temp_r28 + 0x128; gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r28_2 + 0x20)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r28_2 + 0x24)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp18)) | gabi::load<s32>(gabi::ea(frame.get()->sp1C))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18)) != 0) {
            callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            temp_r3_2 = gabi::call<s32>(0x021348B0, callRet1);
            callRet2 = gabi::call<s32>(0x021B25D0, temp_r3_2);
            if (callRet2 != 0) {
                arg0->field_0x1158 = 1;
            } else if (gabi::load<s32>(temp_r3_2 + 0x204) & 0x100000) {
                arg0->field_0x1158 = 2;
            }
            gabi::call<void>(0x021B56C0, temp_r3);
            gabi::call<void>(0x021B69EC, temp_r3_2);
            temp_r0 = (s32)arg0->field_0x1158.get();
            if (temp_r0 != 2 && temp_r0 != 1) {
                gabi::call<void>(0x021B201C, temp_r3_2);
            }
        }
    }
}

VERIFY(0x02144A10, func_02144A10);
