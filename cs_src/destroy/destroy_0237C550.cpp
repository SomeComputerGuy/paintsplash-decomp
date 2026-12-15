#include "paintsplash.h"

struct DestroyTarget0237C550 {
    u8 _opaque;
};

struct Destroyable0237C550 {
    u8 _pad0x0C[0x0C];
    gptr<DestroyTarget0237C550> mField0x0C;
    gptr<DestroyTarget0237C550> mField0x10;
    gptr<DestroyTarget0237C550> mField0x14;
    gptr<DestroyTarget0237C550> mField0x18;
    gptr<DestroyTarget0237C550> mField0x1C;
    gptr<DestroyTarget0237C550> mField0x20;
    gptr<DestroyTarget0237C550> mField0x24;
    gptr<DestroyTarget0237C550> mField0x28;
    gptr<DestroyTarget0237C550> mField0x2C;
    gptr<DestroyTarget0237C550> mField0x30;
    gptr<DestroyTarget0237C550> mField0x34;
    gptr<DestroyTarget0237C550> mField0x38;
    u8 _pad0x3C[0x24];
    gptr<DestroyTarget0237C550> mField0x60;
};

PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Destroyable0237C550, mField0x60, 0x60);

static void destroy_0237C550(Destroyable0237C550* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237C550, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if (self->mField0x38.get() != nullptr) {
        gabi::call<void>(0x02374598, self->mField0x38.get());
    }
    if (self->mField0x34.get() != nullptr) {
        gabi::call<void>(0x02374598, self->mField0x34.get());
    }
    if (self->mField0x30.get() != nullptr) {
        gabi::call<void>(0x02374598, self->mField0x30.get());
    }
    if (self->mField0x10.get() != nullptr) {
        gabi::call<void>(0x02374598, self->mField0x10.get());
    }
    if (self->mField0x2C.get() != nullptr) {
        gabi::call<void>(0x02374598, self->mField0x2C.get());
    }
    if (self->mField0x60.get() != nullptr) {
        gabi::call<void>(0x0241413C, self->mField0x60.get());
        self->mField0x60 = nullptr;
    }
    gabi::call<void>(0x02374598, self->mField0x0C.get());
    gabi::call<void>(0x02374598, self->mField0x14.get());
    gabi::call<void>(0x02374598, self->mField0x18.get());
    gabi::call<void>(0x02374598, self->mField0x1C.get());
    gabi::call<void>(0x02374598, self->mField0x20.get());
    gabi::call<void>(0x02374598, self->mField0x24.get());
    gabi::call<void>(0x02374598, self->mField0x28.get());
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0237C550, destroy_0237C550);
