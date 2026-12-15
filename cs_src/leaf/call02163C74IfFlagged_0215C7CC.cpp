#include "paintsplash.h"

static void call02163C74IfFlagged_0215C7CC(u8* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0215C7CC, void, self, first, second, third);
    u32 base = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x530u));
    u32 object = gabi::call<u32>(0x02134AD0, base);
    if (gabi::load<u8>(object + 1u) != 0u)
        gabi::call<void>(0x02163C74, object, first, second, third);
}

VERIFY(0x0215C7CC, call02163C74IfFlagged_0215C7CC);
