#include "paintsplash.h"

struct Table02700688 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Inner02700688 {
    gptr<Table02700688> mTable0x0;
};

struct Object02700688 {
    u8 _pad0x1B8[0x1B8];
    gptr<Inner02700688> mInner0x1B8;
};

PAINTSPLASH_OFFSET(Table02700688, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Inner02700688, mTable0x0, 0x0);
PAINTSPLASH_OFFSET(Object02700688, mInner0x1B8, 0x1B8);

static u32 dispatchViaInnerTable_02700688(Object02700688* self, u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02700688, u32, self, firstArg, secondArg);
    Inner02700688* inner = self->mInner0x1B8;
    return gabi::tail_ptr<u32>(inner->mTable0x0->mFunc0x14, inner, self, firstArg, secondArg);
}

VERIFY(0x02700688, dispatchViaInnerTable_02700688);
