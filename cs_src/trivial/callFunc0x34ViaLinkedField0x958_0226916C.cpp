#include "paintsplash.h"

struct FuncTable0226916C {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Linked0226916C {
    u8 _pad0x14[0x14];
    gptr<FuncTable0226916C> mField0x14;
};

struct Self0226916C {
    u8 _pad0x958[0x958];
    gptr<Linked0226916C> mField0x958;
};

PAINTSPLASH_OFFSET(Self0226916C, mField0x958, 0x958);
PAINTSPLASH_OFFSET(Linked0226916C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FuncTable0226916C, mFunc0x34, 0x34);

static void callFunc0x34ViaLinkedField0x958_0226916C(Self0226916C* self)
{
    PAINTSPLASH_FUNC(0x0226916C, void, self);
    Linked0226916C* linked = self->mField0x958.get();
    gabi::call_ptr<void>(linked->mField0x14->mFunc0x34, linked, self);
}

VERIFY(0x0226916C, callFunc0x34ViaLinkedField0x958_0226916C);
