#include "paintsplash.h"

struct Frame_02519E20 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02519E20(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02519E20, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02519E20> frame;
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    temp_r28 = gabi::call<s32>(0x0211E564, arg2);
    callRet0 = gabi::call<s32>(0x0211E564, arg3);
    gabi::call<void>(0x02261FC4, temp_r30, temp_r31, temp_r28, callRet0);
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x02519E20, func_02519E20);
