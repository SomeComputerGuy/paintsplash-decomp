#include "paintsplash.h"

struct Holder0238D29C {
    u8 _pad0xB4[0xB4];
    gfn mFunc0xB4;
};

struct Object0238D29C {
    u8 _pad0x24[0x24];
    gptr<Holder0238D29C> mField0x24;
    u8 _pad0x28[0x5C];
    be<u8> mField0x84;
};

PAINTSPLASH_OFFSET(Holder0238D29C, mFunc0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object0238D29C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object0238D29C, mField0x84, 0x84);

static void callVirtual0xB4IfField0x84Zero_0238D29C(Object0238D29C* self)
{
    PAINTSPLASH_FUNC(0x0238D29C, void, self);
    if ((s32)self->mField0x84 != 0) {
        return;
    }
    gabi::call_ptr<void>(self->mField0x24->mFunc0xB4.get(), self);
}

VERIFY(0x0238D29C, callVirtual0xB4IfField0x84Zero_0238D29C);
