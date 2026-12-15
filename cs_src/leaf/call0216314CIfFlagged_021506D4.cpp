#include "paintsplash.h"

static void call0216314CIfFlagged_021506D4(u8* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x021506D4, void, self, arg, value);
    u32 base = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x2F0u));
    u32 object = gabi::call<u32>(0x02134AD0, base);
    if (gabi::load<u8>(object + 1u) != 0u)
        gabi::call<void>(0x0216314C, object, arg, value);
}

VERIFY(0x021506D4, call0216314CIfFlagged_021506D4);
