#include "paintsplash.h"

static u32 resolveStateEntry_02503E40()
{
    u32 node = gabi::load<u32>(0x100B5EECu);
    node = gabi::load<u32>(node + 0x188u);
    node = gabi::load<u32>(node + 4u);
    node = gabi::load<u32>(node + 0x1BCu);
    node = gabi::load<u32>(node);
    u32 index = gabi::load<u32>(node + 0x19Cu); u32 base = gabi::load<u32>(node + 0x180u);
    return gabi::load<u32>(base + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu));
}

static u32 getStateByte_02503E40()
{
    PAINTSPLASH_FUNC(0x02503E40, u32);
    return gabi::load<u8>(resolveStateEntry_02503E40() + 0x201u);
}

VERIFY(0x02503E40, getStateByte_02503E40);
