#include "paintsplash.h"

static void appendGlobalValue_0244365C()
{
    PAINTSPLASH_FUNC(0x0244365C, void);
    u32 index = gabi::load<u32>(0x100B5B1Cu);
    gabi::store<u32>(0x1013108Cu + (index << 2), 0x100485ACu), gabi::store<u32>(0x100B5B1Cu, index + 1u), gabi::store<u32>(0x1013108Cu + ((index + 1u) << 2), 0u);
}

VERIFY(0x0244365C, appendGlobalValue_0244365C);
