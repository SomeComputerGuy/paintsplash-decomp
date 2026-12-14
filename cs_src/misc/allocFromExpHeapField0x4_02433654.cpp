#include "paintsplash.h"

struct ExpHeapHolder02433654 {
    u8 _pad0x4[0x4];
    be<u32> mHeap;
};

PAINTSPLASH_OFFSET(ExpHeapHolder02433654, mHeap, 0x4);

static u32 allocFromExpHeapField0x4_02433654(ExpHeapHolder02433654* holder, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02433654, u32, holder, size, alignment);
    return gabi::call<u32>(0xC0004510, (u32)holder->mHeap, size, alignment);
}

VERIFY(0x02433654, allocFromExpHeapField0x4_02433654);
