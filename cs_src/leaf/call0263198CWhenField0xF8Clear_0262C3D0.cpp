#include "paintsplash.h"

struct Owner0262C3D0 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
};

PAINTSPLASH_OFFSET(Owner0262C3D0, mField0xF8, 0xF8);

static void call0263198CWhenField0xF8Clear_0262C3D0(Owner0262C3D0* self)
{
    PAINTSPLASH_FUNC(0x0262C3D0, void, self);
    if (self->mField0xF8 == 0) {
        gabi::call<void>(0x0263198C, self);
    }
}

VERIFY(0x0262C3D0, call0263198CWhenField0xF8Clear_0262C3D0);
