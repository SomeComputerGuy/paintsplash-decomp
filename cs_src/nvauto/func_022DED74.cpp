#include "paintsplash.h"
#include "Class_022DEA28.h"
#include "g_globals.h"

struct Frame_022DED74 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x1];
    u8 sp11[0x3];
    u8 sp14[0x8];
};

static s32 func_022DED74(Class_022DEA28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DED74, s32, arg0, arg1);
    gabi::Local<Frame_022DED74> frame;
    s32 temp_r3;

    if ((s32)arg0->field_0x4C.get() == 0) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x022DD9CC, 0, gabi::ea(arg0));
    gabi::call<void>(0x02251CA0, gabi::ea(arg0) + 0xC, temp_r3, 1);
    gabi::store<s8>(gabi::ea(frame.get()->sp10), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)g_100B5054.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), arg1); gabi::store<s32>(gabi::ea(frame.get()->spC), 0x10033648); gabi::store<s8>(gabi::ea(frame.get()->sp11), (s8)1);
    gabi::call<void>(0x022DDD74, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    return temp_r3;
}

VERIFY(0x022DED74, func_022DED74);
