#include "paintsplash.h"
static u32 findEntryByKey_023DD438(u32 base, u32* keyPtr)
{
    PAINTSPLASH_FUNC(0x023DD438, u32, base, keyPtr);
    u32 key = *gabi::at<be<u32>>(gabi::ea(keyPtr)); u32 addr = base + 0x45F4DCu;
    for (u32 i = 0; i < 2; i++) {
        if (*gabi::at<be<u32>>(addr + 8u) == key) { return addr; }
        addr += 0x159C4u;
    }
    return 0;
}
VERIFY(0x023DD438, findEntryByKey_023DD438);
