#include "paintsplash.h"

struct Obj023CA2B0 {
    u8 _pad0x1624[0x1624];
    be<u32> mField0x1624;
};

PAINTSPLASH_OFFSET(Obj023CA2B0, mField0x1624, 0x1624);

static void updateValue_023CA2B0(Obj023CA2B0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023CA2B0, void, self, value);
    if (self->mField0x1624 != 0) {
        gabi::call<void>(0x023C9FF0, self);
    }
    gabi::call<void>(0x023C9B54, gabi::ea(self) + 0x20, value);
}

VERIFY(0x023CA2B0, updateValue_023CA2B0);
