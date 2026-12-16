#include "paintsplash.h"

struct SparseInner020D4BF0 {
    u8 _pad0x0[0x40];
    be<u32> mBase0x40;
    be<u32> mLimit0x44;
};

struct SparseCursor020D4BF0 {
    gptr<SparseInner020D4BF0> mInner0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(SparseCursor020D4BF0, mIndex0x4, 0x4);
PAINTSPLASH_OFFSET(SparseInner020D4BF0, mBase0x40, 0x40);
PAINTSPLASH_OFFSET(SparseInner020D4BF0, mLimit0x44, 0x44);

static void scanSparseTable_020D4BF0(SparseCursor020D4BF0* self)
{
    PAINTSPLASH_FUNC(0x020D4BF0, void, self);
    u32 limit = self->mInner0x0->mLimit0x44, index = self->mIndex0x4;
    for (;;) {
        self->mIndex0x4 = ++index;
        if (index >= limit || gabi::load<u32>(self->mInner0x0->mBase0x40 + (index << 2)) != 0) return;
    }
}

VERIFY(0x020D4BF0, scanSparseTable_020D4BF0);
