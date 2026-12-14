#include "paintsplash.h"

static u64 swapAtomic64WithZero_02376540(be<u64>* self, u32 unusedArg4)
{
    PAINTSPLASH_FUNC(0x02376540, u64, self, unusedArg4);
    return gabi::call<u64>(0xC00047A0, self, unusedArg4, (u64)0);
}

VERIFY(0x02376540, swapAtomic64WithZero_02376540);
