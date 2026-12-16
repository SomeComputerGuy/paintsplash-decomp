#include "paintsplash.h"

struct SubObject025A051C {
    u8 _pad0xC[0xC];
    gfn mFunction0xC;
};

struct PairedObject025A051C {
    u8 _pad0x10[0x10];
    gptr<SubObject025A051C> mSub0x10;
};

struct Object025A051C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
    u8 _pad0x10[0x8];
    be<u32> mField0x18;
    u8 _pad0x1C[0x14];
    gptr<PairedObject025A051C> mFirst0x30;
    be<u32> mField0x34;
    gptr<PairedObject025A051C> mSecond0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object025A051C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object025A051C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object025A051C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object025A051C, mFirst0x30, 0x30);
PAINTSPLASH_OFFSET(Object025A051C, mSecond0x38, 0x38);
PAINTSPLASH_OFFSET(PairedObject025A051C, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(SubObject025A051C, mFunction0xC, 0xC);

static void releasePairedObjects_025A051C(Object025A051C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A051C, void, self, flags);
    if (!self) return;
    PairedObject025A051C* first;
    first = self->mFirst0x30.get(), self->mField0xC = 0x10087058u, self->mField0x18 = 0x100870C8u;
    if (first) {
        gabi::call_ptr<void>(first->mSub0x10->mFunction0xC.get(), first, 3u);
    }
    if ((s32)self->mField0x34.get() != 0) {
        gabi::call<void>(0x025C372C, self->mField0x4.get());
    }
    PairedObject025A051C* second = self->mSecond0x38.get();
    if (second) {
        gabi::call_ptr<void>(second->mSub0x10->mFunction0xC.get(), second, 3u);
    }
    if ((s32)self->mField0x3C.get() != 0) {
        gabi::call<void>(0x025C372C, self->mField0x4.get());
    }
    gabi::call<void>(0x0259D740, self, 0u);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x025A051C, releasePairedObjects_025A051C);
