#include "paintsplash.h"

struct HeapInfo02414D68 {
    be<u32> mHeap;
    u8 _pad0x04[0x28];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(HeapInfo02414D68, mHeap, 0x00);
PAINTSPLASH_OFFSET(HeapInfo02414D68, mField0x2C, 0x2C);

static u32 occupiedBytes_02414D68(HeapInfo02414D68* self)
{
    PAINTSPLASH_FUNC(0x02414D68, u32, self);
    u32 heap = self->mHeap;
    u32 freeCount = gabi::call<u32>(0xC0004528u, heap);
    return self->mField0x2C - freeCount;
}

VERIFY(0x02414D68, occupiedBytes_02414D68);
