#include "paintsplash.h"

static void resetGlobalSlots_022B0DEC(void)
{
    PAINTSPLASH_FUNC(0x022B0DEC, void);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5EF4u) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5EF0u) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5F04u) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5F08u) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5F00u) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5F0Cu) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5F18u) + 0xCu);
    gabi::call<void>(0x02251600, gabi::load<u32>(0x100B5F10u) + 0xCu);
}

VERIFY(0x022B0DEC, resetGlobalSlots_022B0DEC);
