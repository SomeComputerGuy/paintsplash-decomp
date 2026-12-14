#include "paintsplash.h"

struct Owner022AB0BC {
    u8 _opaque;
};

static void callTail022AB7E0_022AB0BC(Owner022AB0BC* self)
{
    PAINTSPLASH_FUNC(0x022AB0BC, void, self);
    gabi::call<void>(0x022AB7E0, self, 0x1002D9B8u);
}

VERIFY(0x022AB0BC, callTail022AB7E0_022AB0BC);
