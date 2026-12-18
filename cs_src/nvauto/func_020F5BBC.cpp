#include "paintsplash.h"

static s32 func_020F5BBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F5BBC, s32, arg0);
    return gabi::load<s32>(arg0 + 0xA4);
}

VERIFY(0x020F5BBC, func_020F5BBC);
