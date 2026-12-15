#include "paintsplash.h"

struct Vtable02159CB4 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Inner02159CB4 {
    u8 _pad0x4[0x4];
    gptr<Vtable02159CB4> mVtable0x4;
};

struct Part02159CB4 {
    u8 _opaque;
};

struct Self02159CB4 {
    u8 _pad0x54E[0x54E];
    be<u8> mField0x54E;
    u8 _pad0x54F[0x1];
    Part02159CB4 mPart;
};

PAINTSPLASH_OFFSET(Vtable02159CB4, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Inner02159CB4, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Self02159CB4, mPart, 0x550);
PAINTSPLASH_OFFSET(Self02159CB4, mField0x54E, 0x54E);

static u32 checkInner02159CB4(Self02159CB4* self)
{
    PAINTSPLASH_FUNC(0x02159CB4, u32, self);
    if (self->mField0x54E != 0) {
        return 0;
    }
    Inner02159CB4* inner = gabi::call<Inner02159CB4*>(0x02414A40, &self->mPart);
    if (inner == nullptr) {
        return 0;
    }
    inner = gabi::call<Inner02159CB4*>(0x02414A40, &self->mPart);
    u32 result = gabi::call_ptr<u32>(inner->mVtable0x4->mFunc0x34, inner);
    return result != 0 ? 1u : 0u;
}

VERIFY(0x02159CB4, checkInner02159CB4);
