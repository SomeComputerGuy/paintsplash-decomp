#include "paintsplash.h"

struct Vtable024343AC {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Self024343AC {
    u8 _pad0xA8[0xA8];
    gptr<Vtable024343AC> mTable0xA8;
    be<u32> mField0xAC;
};

PAINTSPLASH_OFFSET(Vtable024343AC, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self024343AC, mTable0xA8, 0xA8);
PAINTSPLASH_OFFSET(Self024343AC, mField0xAC, 0xAC);

static void dispatch024343AC_024343AC(Self024343AC* self)
{
    PAINTSPLASH_FUNC(0x024343AC, void, self);
    gabi::call<void>(0x024340B0u, (u32)self->mField0xAC);
    gabi::call_ptr<void>(self->mTable0xA8->mFunc0x34, self, 0u);
}

VERIFY(0x024343AC, dispatch024343AC_024343AC);
