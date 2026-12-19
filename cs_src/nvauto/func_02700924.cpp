#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02700924 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_02700924(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02700924, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02700924> frame;

    if ((s32)gabi::load<u8>(arg0 + arg2 * 0xC + 0x274) == 0) {
        return 0;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)g_100ABB90.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)g_100ABB94.get());
    gabi::call<void>(0x027050CC, arg0, arg1, (s32)gabi::ea(frame.get()->sp8), arg2);
    return 1;
}

VERIFY(0x02700924, func_02700924);
