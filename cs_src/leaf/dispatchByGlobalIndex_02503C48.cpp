#include "paintsplash.h"

static u32 dispatchByGlobalIndex_02503C48()
{
    PAINTSPLASH_FUNC(0x02503C48, u32);
    u32 instance = gabi::load<u32>(0x100B5EECu & 0xFFFFFFFCu);
    instance = gabi::load<u32>(instance + 0x188u);
    instance = gabi::load<u32>(instance + 0x4u);
    instance = gabi::load<u32>(instance + 0x1BCu);
    instance = gabi::load<u32>(instance);
    u32 index = gabi::load<u32>(instance + 0x19Cu);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 entries = gabi::load<u32>(instance + 0x180u);
    u32 entry = gabi::load<u32>(entries + offset);
    u32 holder = gabi::load<u32>(entry + 0x168u);
    u32 function = gabi::load<u32>(holder + 0x1Cu);
    return gabi::tail_ptr<u32>(function, gabi::at<u8>(entry), 0xFFFFFFFFu);
}

VERIFY(0x02503C48, dispatchByGlobalIndex_02503C48);
