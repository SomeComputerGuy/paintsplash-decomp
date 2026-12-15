#include "paintsplash.h"

struct Empty023BACC8 {
    u8 mField0x0;
};

struct Via023BACC8 {
    u8 _pad0xC[0xC];
    gfn mFn0xC;
};

struct Target023BACC8 {
    u8 _pad0x1C[0x1C];
    gptr<Via023BACC8> mVia0x1C;
};

struct Owner023BACC8 {
    u8 _pad0xC[0xC];
    gptr<Empty023BACC8> mField0xC;
    u8 _pad0x10[0x24 - 0x10];
    be<u32> mField0x24;
    gptr<Empty023BACC8> mField0x28;
    gptr<Empty023BACC8> mField0x2C;
    gptr<Empty023BACC8> mField0x30;
    gptr<Empty023BACC8> mField0x34;
    u8 _pad0x38[0x50 - 0x38];
    gptr<Target023BACC8> mTarget0x50;
};

PAINTSPLASH_OFFSET(Owner023BACC8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Owner023BACC8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Owner023BACC8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Owner023BACC8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Owner023BACC8, mTarget0x50, 0x50);
PAINTSPLASH_OFFSET(Via023BACC8, mFn0xC, 0xC);
PAINTSPLASH_OFFSET(Target023BACC8, mVia0x1C, 0x1C);

static constexpr u32 globalSlot023BACC8 = 0x100B5EC8u;

static void releaseField023BACC8(Owner023BACC8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BACC8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x24 = 0x1003FE48u;
    if (self->mField0x28.get() != nullptr) {
        gabi::call<void>(0x02374598u, self->mField0x28.get());
        self->mField0x28 = nullptr;
    }
    gabi::call<void>(0x0241413Cu, self->mField0x30.get());
    gabi::call<void>(0x023BAC70u, self->mField0x2C.get(), 3u);
    Target023BACC8* target = self->mTarget0x50.get();
    if (target != nullptr) {
        gabi::call_ptr<void>(target->mVia0x1C->mFn0xC.get(), target, 3u);
    }
    u32 global = gabi::load<u32>(globalSlot023BACC8);
    gabi::call<void>(0x02385ED4u, global, self->mField0x34.get());
    if (&self->mField0xC != nullptr) {
        gabi::call<void>(0x024140A0u, self->mField0xC.get());
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x023BACC8, releaseField023BACC8);
