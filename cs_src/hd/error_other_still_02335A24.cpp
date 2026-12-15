#include "paintsplash.h"

struct ErrorEntry02335A24 {
    u8 _opaque;
};

static u32 otherStill_02335A24(ErrorEntry02335A24* entry)
{
    PAINTSPLASH_FUNC(0x02335A24, u32, entry);
    return gabi::call<u32>(0x02333D5C, entry) == 0 ? 1 : 0;
}

VERIFY(0x02335A24, otherStill_02335A24);
