#include "paintsplash.h"

struct UnitHeapHolder02414DD8 {
    be<u32> mHeap;
};

PAINTSPLASH_OFFSET(UnitHeapHolder02414DD8, mHeap, 0x0);

static u32 allocFromUnitHeapField0_02414DD8(UnitHeapHolder02414DD8* holder, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02414DD8, u32, holder, size, alignment);
    return gabi::call<u32>(0xC0004520, (u32)holder->mHeap, size, alignment);
}

VERIFY(0x02414DD8, allocFromUnitHeapField0_02414DD8);
