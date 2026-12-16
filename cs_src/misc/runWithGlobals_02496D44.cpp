#include "paintsplash.h"

static u32 runWithGlobals_02496D44()
{
    PAINTSPLASH_FUNC(0x02496D44, u32);
    gabi::call<void>(0x0212A914, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu), 0u, 13u, gabi::load<f32>(0x10054ABCu),
                     gabi::load<f32>(0x10054AB8u));
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(flagged + 0x14u, 1u);
    return flagged;
}

VERIFY(0x02496D44, runWithGlobals_02496D44);
