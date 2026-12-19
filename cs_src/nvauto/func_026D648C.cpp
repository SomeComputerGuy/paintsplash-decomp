#include "paintsplash.h"
#include "Class_026D67AC.h"

struct Frame_026D648C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
    u8 sp20[0x10];
};

static s32 func_026D648C(Class_026D67AC* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026D648C, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_026D648C> frame;
    s32 temp_r28;

    if (arg2 & 0x1F || (gabi::store<s32>(gabi::ea(frame.get()->sp8), arg2), (temp_r28 = arg2 + arg3), gabi::call<s32>(0x026D58B8, gabi::ea(arg0), arg1, (s32)gabi::ea(frame.get()->sp8), temp_r28) == 0 != 0) || gabi::call<s32>(0x026D172C, arg1, (s32)gabi::ea(frame.get()->spC)) != 0 && (gabi::call<s32>(0x026D5CD0, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->spC)), (s32)gabi::ea(frame.get()->sp8), temp_r28) == 0 || gabi::call<s32>(0x026D5F34, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp20)), (s32)gabi::ea(frame.get()->sp8), temp_r28) == 0 || gabi::call<s32>(0x026D615C, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp14)), (s32)gabi::ea(frame.get()->sp8), temp_r28) == 0 || gabi::call<s32>(0x026D6300, gabi::ea(arg0), gabi::load<s32>(gabi::ea(frame.get()->sp10)), (s32)gabi::ea(frame.get()->sp8), temp_r28) == 0) || arg4 != 0 && gabi::call<s32>(0x026D6384, gabi::ea(arg0), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp8), temp_r28, arg4) == 0) {
        return 0;
    }
    arg0->field_0x4 = (s32)(arg1);
    return 1;
}

VERIFY(0x026D648C, func_026D648C);
