#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023CA32C);

static void initSubObject_023CA32C(Object023CA32C* self)
{
    PAINTSPLASH_FUNC(0x023CA32C, void, self);
    gabi::call<void>(0x023C9AFCu, reinterpret_cast<u8*>(self) + 0x20);
    if (gabi::load<u8>(0x100B548Cu & 0xFFFFFFFCu) == 0) gabi::call<void>(0x023C96E4u, self);
}

VERIFY(0x023CA32C, initSubObject_023CA32C);
