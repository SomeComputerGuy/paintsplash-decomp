#include "paintsplash.h"

struct Vtable02159050 {
    u8 _pad0x0[0x5C];
    gfn mSlot0x5C;
};

PAINTSPLASH_OFFSET(Vtable02159050, mSlot0x5C, 0x5C);

struct Inner02159050 {
    u8 _pad0x0[0x4];
    gptr<Vtable02159050> mVtable0x4;
};

PAINTSPLASH_OFFSET(Inner02159050, mVtable0x4, 0x4);

struct Struct02159050 {
    u8 _pad0x0[0x9];
    be<u8> mField0x9;
    u8 _pad0xA[0xE];
    gptr<Inner02159050> mInner0x18;
};

PAINTSPLASH_OFFSET(Struct02159050, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Struct02159050, mInner0x18, 0x18);

static void dispatchVirtual0x5C_02159050(Struct02159050* self)
{
    PAINTSPLASH_FUNC(0x02159050, void, self);
    if (self->mField0x9 == 0) {
        return;
    }
    Inner02159050* inner = self->mInner0x18;
    if (inner == nullptr) {
        return;
    }
    u32 fn = inner->mVtable0x4->mSlot0x5C.get();
    gabi::tail_ptr<void>(fn, inner);
}

VERIFY(0x02159050, dispatchVirtual0x5C_02159050);
