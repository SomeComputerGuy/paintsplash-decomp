#include "paintsplash.h"

struct Vtable02154D28 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Inner02154D28 {
    u8 _pad0x4[0x4];
    gptr<Vtable02154D28> mVtable0x4;
};

struct Part02154D28 {
    u8 _opaque;
};

struct Self02154D28 {
    u8 _pad0x1F0[0x1F0];
    Part02154D28 mPart;
    u8 _padAfterPart[0x4A9 - 0x1F0 - sizeof(Part02154D28)];
    be<u8> mField0x4A9;
};

PAINTSPLASH_OFFSET(Vtable02154D28, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Inner02154D28, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Self02154D28, mPart, 0x1F0);
PAINTSPLASH_OFFSET(Self02154D28, mField0x4A9, 0x4A9);

static u32 checkInner02154D28(Self02154D28* self)
{
    PAINTSPLASH_FUNC(0x02154D28, u32, self);
    if (self->mField0x4A9 == 0) {
        return 0;
    }
    Inner02154D28* inner = gabi::call<Inner02154D28*>(0x02414A40, &self->mPart);
    if (inner == nullptr) {
        return 0;
    }
    inner = gabi::call<Inner02154D28*>(0x02414A40, &self->mPart);
    u32 result = gabi::call_ptr<u32>(inner->mVtable0x4->mFunc0x34, inner);
    return result != 0 ? 1u : 0u;
}

VERIFY(0x02154D28, checkInner02154D28);
