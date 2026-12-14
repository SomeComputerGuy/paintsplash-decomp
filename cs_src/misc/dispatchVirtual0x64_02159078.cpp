#include "paintsplash.h"

struct Vtable02159078 {
    u8 _pad0x0[0x64];
    gfn mSlot0x64;
};

PAINTSPLASH_OFFSET(Vtable02159078, mSlot0x64, 0x64);

struct Inner02159078 {
    u8 _pad0x0[0x4];
    gptr<Vtable02159078> mVtable0x4;
};

PAINTSPLASH_OFFSET(Inner02159078, mVtable0x4, 0x4);

struct Struct02159078 {
    u8 _pad0x0[0x9];
    be<u8> mField0x9;
    u8 _pad0xA[0xE];
    gptr<Inner02159078> mInner0x18;
};

PAINTSPLASH_OFFSET(Struct02159078, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Struct02159078, mInner0x18, 0x18);

static void dispatchVirtual0x64_02159078(Struct02159078* self)
{
    PAINTSPLASH_FUNC(0x02159078, void, self);
    if (self->mField0x9 == 0) {
        return;
    }
    Inner02159078* inner = self->mInner0x18;
    if (inner == nullptr) {
        return;
    }
    u32 fn = inner->mVtable0x4->mSlot0x64.get();
    gabi::tail_ptr<void>(fn, inner);
}

VERIFY(0x02159078, dispatchVirtual0x64_02159078);
