#include "paintsplash.h"

struct Obj022E4150 {
    u8 _pad0xC11[0xC11];
    be<u8> mField0xC11;
};

PAINTSPLASH_OFFSET(Obj022E4150, mField0xC11, 0xC11);

static void checkAndCall_022E4150(u32 unusedR3, Obj022E4150* self)
{
    PAINTSPLASH_FUNC(0x022E4150, void, unusedR3, self);
    if (self->mField0xC11 != 0 || gabi::call<u32>(0x022545B4, reinterpret_cast<u8*>(self) + 0xB70) == 0)
        gabi::call<void>(0x022EB01C, self, 0x11u, 0u);
}

VERIFY(0x022E4150, checkAndCall_022E4150);
