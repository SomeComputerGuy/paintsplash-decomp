#include "paintsplash.h"

struct Frame_0213FD10 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_0213FD10(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0213FD10, void, arg0, arg1);
    gabi::Local<Frame_0213FD10> frame;
    s32 temp_r3;
    u32 temp_r29;
    u32 temp_r29_2;
    s32 callRet0;

    temp_r29 = (u32)(arg0 + arg1 * 0x98);
    temp_r29_2 = temp_r29 + 0x128; gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r29 + 0x138)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 0x13C)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r29_2 + 0x20)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r29_2 + 0x24)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp18)) | gabi::load<s32>(gabi::ea(frame.get()->sp1C))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18)) != 0) {
            callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            temp_r3 = gabi::call<s32>(0x021348B0, callRet0);
            gabi::call<void>(0x021B69EC, temp_r3);
            gabi::call<void>(0x021B2AF8, temp_r3);
        }
    }
}

VERIFY(0x0213FD10, func_0213FD10);
