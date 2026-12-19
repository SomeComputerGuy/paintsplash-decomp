#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022E17E8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static s32 func_022E17E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E17E8, s32, arg0);
    gabi::Local<Frame_022E17E8> frame;
    s32 temp_r3;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F04.get(), arg0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<s32>(gabi::ea(frame.get()->sp10))) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x022E17E8, func_022E17E8);
