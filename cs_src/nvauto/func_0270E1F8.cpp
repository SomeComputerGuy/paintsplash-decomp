#include "paintsplash.h"

struct Frame_0270E1F8 {
    u8 sp8[0x8];
};

static void func_0270E1F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0270E1F8, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0270E1F8> frame;
    s32 temp_r10;
    s32 temp_r8;
    u8 var_r11;

    var_r11 = 1u; gabi::store<u8>(gabi::ea(frame.get()->sp8), 1u);
    if (arg2 != 0 && arg4 != 0) {
        if (arg3 == 0) {
            gabi::store<u8>(arg4, (u8)arg3);
            return;
        }
        temp_r10 = gabi::load<s32>(arg3 + 0x10); temp_r8 = gabi::load<s32>(arg2 + 0x10);
        if (temp_r10 >= temp_r8 && (temp_r10 > temp_r8 || gabi::load<u32>(arg3 + 0x14) >= gabi::load<u32>(arg2 + 0x14))) {
            var_r11 = 0u; gabi::store<u8>(gabi::ea(frame.get()->sp8), 0u);
        }
        gabi::store<u8>(arg4, var_r11);
        gabi::call<void>(0x0270DE88, arg0, arg1, gabi::load<s32>(arg2 + 0x10), (s32)gabi::load<u32>(arg2 + 0x14), 0, gabi::load<s32>(arg2 + 0x18), arg1, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<u8>(arg4, gabi::load<u8>(gabi::ea(frame.get()->sp8)));
        if (arg1 == 1 && (s32)gabi::load<u8>(gabi::ea(frame.get()->sp8)) != 0) {
            gabi::call<void>(0x0270E0B0, arg0, arg2);
        }
        gabi::call<void>(0x0270E1D4, arg0, arg1, (s32)gabi::load<u8>(arg4));
    }
}

VERIFY(0x0270E1F8, func_0270E1F8);
