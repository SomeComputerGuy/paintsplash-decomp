#include "paintsplash.h"

struct Vtable02415104 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Object02415104 {
    u8 _pad0x1C[0x1C];
    gptr<Vtable02415104> mField0x1C;
    u8 _pad0x20[8];
    be<u8> mField0x28;
};

PAINTSPLASH_OFFSET(Vtable02415104, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Object02415104, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02415104, mField0x28, 0x28);

static void resetIfFlagSet_02415104(Object02415104* self)
{
    PAINTSPLASH_FUNC(0x02415104, void, self);
    if (self->mField0x28 == 0) return;
    gabi::call<void>(0x02414D68, self);
    gabi::call<void>(0x02414DA0, self);
    gabi::call_ptr<void>(self->mField0x1C->mFunc0xC.get(), self, 4u);
}

VERIFY(0x02415104, resetIfFlagSet_02415104);
