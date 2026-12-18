#include "paintsplash.h"

struct Frame_025A5A04 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_025A5A04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A5A04, void, arg0);
    gabi::Local<Frame_025A5A04> frame;

    if (gabi::load<s32>(arg0 + 0x44) != 0) {
        gabi::store<s32>(arg0 + 0x40, 0);
    }
    gabi::call<void>(0x025A5998, arg0, 0);
    if ((s32)gabi::load<u8>(arg0 + 0x30) != 0) {
        if ((gabi::load<s32>(arg0 + 0x28) | gabi::load<s32>(arg0 + 0x2C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x28) != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x28)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x2C));
            gabi::call<void>(0x025C5F28, gabi::load<s32>(arg0 + 4), (s32)gabi::ea(frame.get()->sp8));
        }
        gabi::store<s32>(arg0 + 0x28, 0); gabi::store<s32>(arg0 + 0x2C, 0);
    }
    gabi::store<s32>(arg0 + 0x38, 0); gabi::store<s32>(arg0 + 0x3C, 0); gabi::store<s32>(arg0 + 0x11C, 0); gabi::store<u8>(arg0 + 0x30, 0u);
}

VERIFY(0x025A5A04, func_025A5A04);
