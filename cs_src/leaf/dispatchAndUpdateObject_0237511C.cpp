#include "paintsplash.h"

struct Linked0237511C {
    u8 _pad0x2C[0x2C];
    gfn mFunc0x2C;
};

struct Self0237511C {
    u8 _pad0x168[0x168];
    gptr<Linked0237511C> mLinked0x168;
    u8 _pad0x16C[0x18];
    be<u32> mField0x184;
    u8 _pad0x188[0x38];
    be<u32> mField0x1C0;
};

PAINTSPLASH_OFFSET(Linked0237511C, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self0237511C, mLinked0x168, 0x168);
PAINTSPLASH_OFFSET(Self0237511C, mField0x184, 0x184);
PAINTSPLASH_OFFSET(Self0237511C, mField0x1C0, 0x1C0);

static void dispatchAndUpdateObject_0237511C(Self0237511C* self)
{
    PAINTSPLASH_FUNC(0x0237511C, void, self);
    u32 func = self->mLinked0x168->mFunc0x2C.get();
    gabi::call_ptr<void>(func, self);
    gabi::call<void>(0x02363770, self->mField0x1C0.get(), self);
    if (self->mField0x184 != 0u) {
        gabi::call<void>(0x02379DFC, self->mField0x184.get(), self);
        gabi::call<void>(0x02379C08, self->mField0x184.get(), self);
    }
}

VERIFY(0x0237511C, dispatchAndUpdateObject_0237511C);
