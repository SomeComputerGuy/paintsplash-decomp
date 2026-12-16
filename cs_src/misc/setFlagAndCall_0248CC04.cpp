#include "paintsplash.h"

static u32 setFlagAndCall_0248CC04()
{
    PAINTSPLASH_FUNC(0x0248CC04, u32);
    u32 holder = gabi::load<u32>(0x100B5F40u), result = 0u;
    gabi::store<u8>(holder + 0x48u, 1u), result = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)), gabi::store<u32>(result + 0x14u, 1u);
    return result;
}

VERIFY(0x0248CC04, setFlagAndCall_0248CC04);
