#include "paintsplash.h"

static u32 getTableEntry0x1C8_026F0D6C(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F0D6C, u32, self, index);
    if ((s32)index > 15) return 0u;
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    return gabi::load<u32>(self + offset + 0x1C8u);
}

VERIFY(0x026F0D6C, getTableEntry0x1C8_026F0D6C);
