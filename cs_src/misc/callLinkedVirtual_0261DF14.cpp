#include "paintsplash.h"

struct LinkedVirtual0261DF14 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Linked0261DF14 {
    u8 _pad0x2B4[0x2B4];
    gptr<LinkedVirtual0261DF14> mVtbl0x2B4;
};

struct Self0261DF14 {
    be<u32> mField0x0;
    gptr<Linked0261DF14> mField0x4;
};

PAINTSPLASH_OFFSET(Self0261DF14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self0261DF14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Linked0261DF14, mVtbl0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(LinkedVirtual0261DF14, mFunc0x34, 0x34);

static void callLinkedVirtual_0261DF14(Self0261DF14* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0261DF14, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02377884, (u32)self->mField0x0);
    Linked0261DF14* linked = self->mField0x4.get();
    gabi::call_ptr<void>(linked->mVtbl0x2B4->mFunc0x34, linked);
    if ((flag & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0261DF14, callLinkedVirtual_0261DF14);
