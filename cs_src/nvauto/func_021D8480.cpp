#include "paintsplash.h"

struct Frame_021D8480 {
    u8 sp8[0x1C];
    u8 sp24[0x4];
};

static s32 func_021D8480(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021D8480, s32, arg0, arg1);
    gabi::Local<Frame_021D8480> frame;
    s32 var_r0;
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(arg1); var_r0 = 0;
    switch ((s32)temp_r11) {
    case 1:
        gabi::call<void>(0x021DB208, (s32)gabi::ea(frame.get()->sp8), arg0, gabi::load<s32>(arg1 + 4));
        var_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp24));
        break;
    case 2:
        gabi::call<void>(0x021DB3F0, (s32)gabi::ea(frame.get()->sp8), arg0, gabi::load<s32>(arg1 + 4));
        var_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp24));
        break;
    case 3:
        gabi::call<void>(0x021DB5D8, (s32)gabi::ea(frame.get()->sp8), arg0, gabi::load<s32>(arg1 + 4));
        var_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp24));
        break;
    }
    return var_r0;
}

VERIFY(0x021D8480, func_021D8480);
