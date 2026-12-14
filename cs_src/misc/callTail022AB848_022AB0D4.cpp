#include "paintsplash.h"

struct Owner022AB0D4 {
    u8 _opaque;
};

static void callTail022AB848_022AB0D4(Owner022AB0D4* self)
{
    PAINTSPLASH_FUNC(0x022AB0D4, void, self);
    gabi::call<void>(0x022AB848, self, 0x1002D9C0u);
}

VERIFY(0x022AB0D4, callTail022AB848_022AB0D4);
