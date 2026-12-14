#include "paintsplash.h"

struct Vtable023B8DEC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct Nested023B8DEC {
    u8 _pad0x1C[0x1C];
    gptr<Vtable023B8DEC> mField0x1C;
};

struct Object023B8DEC {
    u8 _pad0x30[0x30];
    gptr<Nested023B8DEC> mField0x30;
};

PAINTSPLASH_OFFSET(Vtable023B8DEC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Nested023B8DEC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023B8DEC, mField0x30, 0x30);

static void callVirtual1COnField0x30_023B8DEC(Object023B8DEC* self)
{
    PAINTSPLASH_FUNC(0x023B8DEC, void, self);
    Nested023B8DEC* nested = self->mField0x30;
    u32 function = nested->mField0x1C->mField0x1C;
    gabi::call_ptr<void>(function, nested);
}

VERIFY(0x023B8DEC, callVirtual1COnField0x30_023B8DEC);
