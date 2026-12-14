#include "paintsplash.h"

struct Vtable02026198 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

struct Nested02026198 {
    gptr<Vtable02026198> mVtable;
};

struct Object02026198 {
    u8 _pad0x4[0x4];
    gptr<Nested02026198> mField0x4;
};

PAINTSPLASH_OFFSET(Vtable02026198, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object02026198, mField0x4, 0x4);

static void callVirtual84OnField0x4_02026198(Object02026198* self)
{
    PAINTSPLASH_FUNC(0x02026198, void, self);
    Nested02026198* nested = self->mField0x4;
    u32 function = nested->mVtable->mField0x84;
    gabi::tail_ptr<void>(function, nested, 0u);
}

VERIFY(0x02026198, callVirtual84OnField0x4_02026198);
