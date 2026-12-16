#include "paintsplash.h"

struct Inner0240C7C0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Object0240C7C0 {
    gptr<Inner0240C7C0> mInner0x0;
    u8 _pad0x2C5[0x2C1];
    be<u8> mFlag0x2C5;
};

PAINTSPLASH_OFFSET(Inner0240C7C0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0240C7C0, mFlag0x2C5, 0x2C5);

static u32 clearFlagIfLinked_0240C7C0(Object0240C7C0* self)
{
    PAINTSPLASH_FUNC(0x0240C7C0, u32, self);
    u32 current = gabi::ea(self);
    if (self->mFlag0x2C5 == 0u) {
        return current;
    }
    Inner0240C7C0* inner = self->mInner0x0.get();
    if (inner == nullptr) {
        return current;
    }
    if (inner->mField0x10 == 0u) {
        return current;
    }
    current = gabi::call<u32>(0x0240C728, inner->mField0x10.get());
    if (current == 0u) {
        self->mFlag0x2C5 = 0u;
    }
    return current;
}

VERIFY(0x0240C7C0, clearFlagIfLinked_0240C7C0);
