#include "paintsplash.h"

struct Frame_025C2CD0 {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_025C2CD0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C2CD0, void, arg0, arg1);
    gabi::Local<Frame_025C2CD0> frame;
    s32 temp_r4;

    temp_r4 = gabi::call<s32>(0x025C2C88, arg0, arg1);
    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), temp_r4);
}

VERIFY(0x025C2CD0, func_025C2CD0);
