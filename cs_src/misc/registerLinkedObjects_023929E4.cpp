#include "paintsplash.h"

static void registerLinkedObjects023929E4(u8* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x023929E4, void, self, second, third);
    gabi::call<u32>(0x02392958, second);
    u32 target = third;
    if ((s32)target == 0)
        target = gabi::load<u32>(gabi::ea(self) + 0x14Cu);
    target = gabi::load<u32>(target + 0x1A4u);
    gabi::call<void>(0x026A3518, target, 7u, gabi::load<u32>(target + 0x18u));
    gabi::call<void>(0x026A3554, target, 7u, gabi::load<u32>(target + 0x18u));
    u32 resolved = gabi::call<u32>(0x02379F64, gabi::load<u32>(gabi::ea(self) + 8u));
    gabi::call<void>(0x026A3518, resolved, 8u, gabi::load<u32>(resolved + 0x18u));
    gabi::call<void>(0x026A3554, resolved, 8u, gabi::load<u32>(resolved + 0x18u));
}

VERIFY(0x023929E4, registerLinkedObjects023929E4);
