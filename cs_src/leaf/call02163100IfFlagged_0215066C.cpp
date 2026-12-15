#include "paintsplash.h"

static void call02163100IfFlagged_0215066C(u8* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x0215066C, void, self, arg, value);
    u32 base = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x2F0u));
    u32 object = gabi::call<u32>(0x02134AD0, base);
    if (gabi::load<u8>(object + 1u) != 0u)
        gabi::call<void>(0x02163100, object, arg, value);
}

VERIFY(0x0215066C, call02163100IfFlagged_0215066C);
