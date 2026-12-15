#include "paintsplash.h"

struct HeapInfo02414DA0 {
    be<u32> mHeap;
    u8 _pad0x04[0x2C];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(HeapInfo02414DA0, mHeap, 0x00);
PAINTSPLASH_OFFSET(HeapInfo02414DA0, mField0x30, 0x30);

static u32 freeCountTimesField_02414DA0(HeapInfo02414DA0* self)
{
    PAINTSPLASH_FUNC(0x02414DA0, u32, self);
    u32 heap = self->mHeap;
    u32 freeCount = gabi::call<u32>(0xC0004528u, heap);
    return freeCount * self->mField0x30;
}

VERIFY(0x02414DA0, freeCountTimesField_02414DA0);
