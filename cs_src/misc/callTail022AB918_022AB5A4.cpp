#include "paintsplash.h"

struct Owner022AB5A4 {
    u8 _opaque;
};

static void callTail022AB918_022AB5A4(Owner022AB5A4* self)
{
    PAINTSPLASH_FUNC(0x022AB5A4, void, self);
    gabi::call<void>(0x022AB918, self, 0x1002DA0Cu);
}

VERIFY(0x022AB5A4, callTail022AB918_022AB5A4);
