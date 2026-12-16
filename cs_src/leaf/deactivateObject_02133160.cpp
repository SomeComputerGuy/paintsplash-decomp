#include "paintsplash.h"

struct Vtable02133160 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

struct Object02133160 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    gptr<Vtable02133160> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object02133160, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object02133160, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable02133160, mFunc0x44, 0x44);

static void deactivateObject02133160(Object02133160* self)
{
    PAINTSPLASH_FUNC(0x02133160, void, self);
    if (self->mFlag0x1 != 0u) {
        gabi::call_ptr<void>(self->mVtable0x4->mFunc0x44, self);
        gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x02133160, deactivateObject02133160);
