#include "paintsplash.h"

static u32 getFieldOrFindNode_025E3390()
{
    PAINTSPLASH_FUNC(0x025E3390, u32);
    u32 owner = gabi::load<u32>(0x100B5F40u);
    if (gabi::load<u8>(owner + 0x15u) != 0u) {
        u32 inner = gabi::load<u32>(owner + 0x7Cu);
        return gabi::load<u32>(inner + 0x67Cu);
    }
    return gabi::tail_ptr<u32>(0x023855E0, gabi::load<u32>(0x100B5EC8u), 0x1008A0E0u);
}

VERIFY(0x025E3390, getFieldOrFindNode_025E3390);
