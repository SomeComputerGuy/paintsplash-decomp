#include "paintsplash.h"

static void applyToStatics0247554C(u32 value)
{
    PAINTSPLASH_FUNC(0x0247554C, void, value);
    gabi::call<void>(0x02212340, gabi::load<u32>(0x100B5F54u), value);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x0247554C, applyToStatics0247554C);
