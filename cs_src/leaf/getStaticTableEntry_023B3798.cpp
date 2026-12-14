#include "paintsplash.h"

static u32 getStaticTableEntry_023B3798(u32 index)
{
    PAINTSPLASH_FUNC(0x023B3798, u32, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    return gabi::load<u32>(0x100B52D8u + offset);
}

VERIFY(0x023B3798, getStaticTableEntry_023B3798);
