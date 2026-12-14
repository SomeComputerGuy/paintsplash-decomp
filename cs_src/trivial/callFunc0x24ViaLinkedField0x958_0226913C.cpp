#include "paintsplash.h"

struct FuncTable0226913C {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Linked0226913C {
    u8 _pad0x14[0x14];
    gptr<FuncTable0226913C> mField0x14;
};

struct Self0226913C {
    u8 _pad0x958[0x958];
    gptr<Linked0226913C> mField0x958;
};

PAINTSPLASH_OFFSET(Self0226913C, mField0x958, 0x958);
PAINTSPLASH_OFFSET(Linked0226913C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FuncTable0226913C, mFunc0x24, 0x24);

static void callFunc0x24ViaLinkedField0x958_0226913C(Self0226913C* self)
{
    PAINTSPLASH_FUNC(0x0226913C, void, self);
    Linked0226913C* linked = self->mField0x958.get();
    gabi::call_ptr<void>(linked->mField0x14->mFunc0x24, linked, self);
}

VERIFY(0x0226913C, callFunc0x24ViaLinkedField0x958_0226913C);
