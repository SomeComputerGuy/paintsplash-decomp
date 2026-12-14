#include "paintsplash.h"

static u32 getIndexedObjectOrCallDefault_02160044(u32 self, s32 index)
{
    PAINTSPLASH_FUNC(0x02160044, u32, self, index);
    if (index == -1) {
        return gabi::call<u32>(0x0215F72C, 0x100D5B88u);
    }
    return self + 0x1B8u + (u32)index * 0x130u;
}

VERIFY(0x02160044, getIndexedObjectOrCallDefault_02160044);
