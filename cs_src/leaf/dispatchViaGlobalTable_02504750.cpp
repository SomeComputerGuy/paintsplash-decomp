#include "paintsplash.h"

static u32 dispatchViaGlobalTable()
{
    PAINTSPLASH_FUNC(0x02504750, u32);
    u32 obj = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
    u32 node1 = gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188u);
    u32 node2 = gabi::load<u32>(node1 + 4u);
    u32 node3 = gabi::load<u32>(node2 + 0x1BCu);
    u32 node4 = gabi::load<u32>(node3);
    u32 index = gabi::load<u32>(node4 + 0x19Cu), table = gabi::load<u32>(node4 + 0x180u);
    return gabi::call<u32>(0x0223D594u, gabi::load<u32>(table + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu)));
}

VERIFY(0x02504750, dispatchViaGlobalTable);
