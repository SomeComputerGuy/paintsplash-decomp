#include "paintsplash.h"

struct IndexedElement022EFA08 {
    be<u32> mField0;
    be<u32> mField4;
    be<u32> mField8;
};

PAINTSPLASH_SIZE(IndexedElement022EFA08, 12);

struct IndexedInner022EFA08 {
    u8 _pad0x8C[0x8C];
    gptr<IndexedElement022EFA08> mElements;
};

PAINTSPLASH_OFFSET(IndexedInner022EFA08, mElements, 0x8C);

struct IndexedOuter022EFA08 {
    u8 _pad0x97C[0x97C];
    gptr<IndexedInner022EFA08> mInner;
};

PAINTSPLASH_OFFSET(IndexedOuter022EFA08, mInner, 0x97C);

struct IndexedOwner022EFA08 {
    gptr<IndexedOuter022EFA08> mOuter;
};

static u32 getIndexedElement_022EFA08(IndexedOwner022EFA08* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022EFA08, u32, self, index);
    IndexedInner022EFA08* inner = self->mOuter.get()->mInner.get();
    if (inner == nullptr)
        return gabi::call<u32>(0x02412948);
    return gabi::ea(inner->mElements.get()) + index * 12;
}

VERIFY(0x022EFA08, getIndexedElement_022EFA08);
