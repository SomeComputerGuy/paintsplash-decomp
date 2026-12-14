#include "paintsplash.h"

struct Holder023988C8 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
};

struct Linked023988C8 {
    u8 _pad0x1C[0x1C];
    gptr<Holder023988C8> mField0x1C;
};

struct Object023988C8 {
    u8 _pad0x30[0x30];
    gptr<Linked023988C8> mField0x30;
};

PAINTSPLASH_OFFSET(Holder023988C8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Linked023988C8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023988C8, mField0x30, 0x30);

static void callVirtual0x1CThroughField0x30_023988C8(Object023988C8* self)
{
    PAINTSPLASH_FUNC(0x023988C8, void, self);
    Linked023988C8* linked = self->mField0x30.get();
    if (linked == nullptr) {
        return;
    }
    gabi::call_ptr<void>(linked->mField0x1C->mFunc0x1C.get(), linked);
}

VERIFY(0x023988C8, callVirtual0x1CThroughField0x30_023988C8);
