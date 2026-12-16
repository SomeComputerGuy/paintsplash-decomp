#include "paintsplash.h"

static u32 maskedGlobalWord_025DDDF4()
{
    PAINTSPLASH_FUNC(0x025DDDF4, u32);
    return gabi::load<u32>(0x100B5F98u) & ~gabi::load<u32>(0x100B5F9Cu);
}

VERIFY(0x025DDDF4, maskedGlobalWord_025DDDF4);
