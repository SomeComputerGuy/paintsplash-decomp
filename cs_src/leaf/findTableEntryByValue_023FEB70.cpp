#include "paintsplash.h"

static u32 findTableEntryByValue_023FEB70(u8* self, u32* targetPointer)
{
    PAINTSPLASH_FUNC(0x023FEB70, u32, self, targetPointer);
    u32 target = gabi::load<u32>(gabi::ea(targetPointer)); u32 base = gabi::ea(self) + 0x3FDEC8u;
    for (u32 index = 0; index < 0x14u; index++) {
        if (gabi::load<u32>(base + index * 4u) == target) return gabi::call<u32>(0x023FEB20, self, index);
    }
    return 0;
}

VERIFY(0x023FEB70, findTableEntryByValue_023FEB70);
