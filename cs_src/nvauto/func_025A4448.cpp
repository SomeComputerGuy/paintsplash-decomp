#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025A4448 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_025A4448(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A4448, void, arg0, farg0);
    gabi::Local<Frame_025A4448> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x025C6E8C, (s32)g_100B5F2C.get(), arg0);
    if (temp_r3 != 0 && (gabi::load<s32>(temp_r3 + 8) | gabi::load<s32>(temp_r3 + 0xC)) != 0 && gabi::call<s32>(0x02414A40, temp_r3 + 8) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 8)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0xC));
        gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), farg0);
    }
}

VERIFY(0x025A4448, func_025A4448);
