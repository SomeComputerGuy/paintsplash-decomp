#include "paintsplash.h"

static void initGlobals02572FA4()
{
    PAINTSPLASH_FUNC(0x02572FA4, void);
    gabi::call<void>(0x023020B4, gabi::load<u32>(0x100B5F20u));
    u32 obj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x02572FA4, initGlobals02572FA4);
