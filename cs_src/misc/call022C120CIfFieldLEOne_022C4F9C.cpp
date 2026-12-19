#include "paintsplash.h"
#include "g_globals.h"

struct Inner022C4F9C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Holder022C4F9C {
    u8 _pad0x9A4[0x9A4];
    gptr<Inner022C4F9C> mField0x9A4;
};

PAINTSPLASH_OFFSET(Holder022C4F9C, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Inner022C4F9C, mField0x4, 0x4);

static u32 call022C120CIfFieldLEOne_022C4F9C(Holder022C4F9C* self)
{
    PAINTSPLASH_FUNC(0x022C4F9C, u32, self);
    Inner022C4F9C* inner = self->mField0x9A4.get();
    if (inner->mField0x4 > 1) {
        return gabi::ea(self);
    }
    u32 table = g_100B4EF4.get();
    return gabi::call<u32>(0x022C120C, table, 4u, self, 1u);
}

VERIFY(0x022C4F9C, call022C120CIfFieldLEOne_022C4F9C);
