#include "paintsplash.h"

struct Vtable025C372C {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

struct Nested025C372C {
    gptr<Vtable025C372C> mVtable;
};

struct Object025C372C {
    u8 _pad0x22C[0x22C];
    gptr<Nested025C372C> mField0x22C;
};

PAINTSPLASH_OFFSET(Vtable025C372C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object025C372C, mField0x22C, 0x22C);

static void callVirtual24OnField0x22C_025C372C(Object025C372C* self)
{
    PAINTSPLASH_FUNC(0x025C372C, void, self);
    Nested025C372C* nested = self->mField0x22C;
    u32 function = nested->mVtable->mField0x24;
    gabi::tail_ptr<void>(function, nested);
}

VERIFY(0x025C372C, callVirtual24OnField0x22C_025C372C);
