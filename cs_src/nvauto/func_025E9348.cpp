#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025E9348 {
    u8 sp8[0x14];
};

static s32 func_025E9348(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E9348, s32, arg0);
    gabi::Local<Frame_025E9348> frame;
    s32 temp_r3_2;
    u32 temp_r3;
    s32 callRet0;

    temp_r3 = g_100B5EDC.get();
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3);
    if (callRet0 & 0x100 || gabi::call<s32>(0x025E33C4, arg0) != 0 && (gabi::call<void>(0x025E4910, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F7C.get(), 1), (temp_r3_2 = gabi::call<s32>(0x025E4604, (s32)gabi::ea(frame.get()->sp8))), temp_r3_2 == 0 == 0) && gabi::call<s32>(0x025EDCC0, temp_r3_2) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x025E9348, func_025E9348);
