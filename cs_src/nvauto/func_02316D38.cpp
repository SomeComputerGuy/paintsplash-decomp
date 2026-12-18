#include "paintsplash.h"

struct Frame_02316D38 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02316D38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02316D38, void, arg0);
    gabi::Local<Frame_02316D38> frame;
    u32 temp_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r31 = (u32)(arg0 + 0xFF0);
    if (gabi::load<s32>(arg0 + 0xFF8) != -1 && (gabi::load<s32>(arg0 + 0xFF0) | gabi::load<s32>(temp_r31 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)temp_r31) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0xFF0));
        gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x02263CD8, arg0);
        if (callRet0 != 0) {
            temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
            gabi::store<s32>(temp_r3 + 0x28, (s32)(gabi::load<s32>(temp_r3 + 0x28) & 0xFFFFFFFBu));
        }
        callRet1 = gabi::call<s32>(0x02114D74, (s32)temp_r31);
        if (callRet1 == 0) {
            gabi::call<void>(0x02313D84, (s32)(temp_r31 + 0x2E), 0);
            gabi::call<void>(0x02313D84, (s32)(temp_r31 + 0x31), 0);
            gabi::store<s32>(temp_r31 + 8, -1);
        }
    }
}

VERIFY(0x02316D38, func_02316D38);
