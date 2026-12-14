#include "paintsplash.h"

static u32 getIndexedEntry022C307C_022C307C(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x022C307C, u32, base, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    return gabi::load<u32>(base + offset + 0x64u);
}

VERIFY(0x022C307C, getIndexedEntry022C307C_022C307C);
