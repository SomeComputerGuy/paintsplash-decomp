#include "paintsplash.h"

struct Owner022AB7B4 {
    u8 _opaque;
};

static void callTail022AB980_022AB7B4(Owner022AB7B4* self)
{
    PAINTSPLASH_FUNC(0x022AB7B4, void, self);
    gabi::call<void>(0x022AB980, self, 0x1002DA1Cu);
}

VERIFY(0x022AB7B4, callTail022AB980_022AB7B4);
