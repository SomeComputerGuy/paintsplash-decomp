#include "paintsplash.h"

struct Frame_022E1B38 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static s32 func_022E1B38()
{
    PAINTSPLASH_FUNC(0x022E1B38, s32);
    gabi::Local<Frame_022E1B38> frame;
    s32 temp_r3;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0) || gabi::load<s32>(temp_r3) == 0 || gabi::load<u32>(temp_r3 + 0x14) != gabi::load<u32>(gabi::ea(frame.get()->sp10)) || (gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8)), gabi::call<s32>(0x022DE980, (s32)gabi::cpu->r[3]) == 3 != 0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x022E1B38, func_022E1B38);
