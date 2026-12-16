#include "paintsplash.h"

struct DestroyHolderInner0237EC1C {
    u8 _pad0x0[0xC];
    gfn mFunc;
};

struct DestroyHolderObj0237EC1C {
    u8 _pad0x0[0x1C];
    gptr<DestroyHolderInner0237EC1C> mField0x1C;
};

struct DestroyHolderSlot0237EC1C {
    gptr<DestroyHolderObj0237EC1C> mFirst;
};

struct DestroyHolderSelf0237EC1C {
    u8 _pad0x0[0x8];
    gptr<DestroyHolderObj0237EC1C> mField0x8;
    u8 _pad0xC[0x2C - 0xC];
    gptr<DestroyHolderSlot0237EC1C> mField0x2C;
};

PAINTSPLASH_OFFSET(DestroyHolderInner0237EC1C, mFunc, 0xC);
PAINTSPLASH_OFFSET(DestroyHolderObj0237EC1C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(DestroyHolderSelf0237EC1C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DestroyHolderSelf0237EC1C, mField0x2C, 0x2C);

static constexpr u32 kDestroyHolderArg0237EC1C = 3;

static void destroyHolder_0237EC1C(DestroyHolderSelf0237EC1C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237EC1C, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0237EBDC, self);
    while (self->mField0x2C->mFirst.get() != nullptr)
        gabi::call<void>(0x0237EAEC, self->mField0x2C->mFirst.get());
    DestroyHolderObj0237EC1C* obj = self->mField0x8.get();
    if (obj != nullptr)
        gabi::call_ptr<void>(obj->mField0x1C->mFunc.get(), obj, kDestroyHolderArg0237EC1C);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237EC1C, destroyHolder_0237EC1C);
