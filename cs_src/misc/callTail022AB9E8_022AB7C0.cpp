#include "paintsplash.h"

struct Owner022AB7C0 {
    u8 _opaque;
};

static void callTail022AB9E8_022AB7C0(Owner022AB7C0* self)
{
    PAINTSPLASH_FUNC(0x022AB7C0, void, self);
    gabi::call<void>(0x022AB9E8, self, 0x1002DA20u);
}

VERIFY(0x022AB7C0, callTail022AB9E8_022AB7C0);
