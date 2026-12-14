#include "paintsplash.h"

struct UnitHeapHolder02414E5C {
    be<u32> mHeap;
};

PAINTSPLASH_OFFSET(UnitHeapHolder02414E5C, mHeap, 0x0);

static u32 allocFromUnitHeapField0_02414E5C(UnitHeapHolder02414E5C* holder, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02414E5C, u32, holder, size, alignment);
    return gabi::call<u32>(0xC0004520, (u32)holder->mHeap, size, alignment);
}

VERIFY(0x02414E5C, allocFromUnitHeapField0_02414E5C);
