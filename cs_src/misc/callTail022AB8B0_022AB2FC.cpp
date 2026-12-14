#include "paintsplash.h"

struct Owner022AB2FC {
    u8 _opaque;
};

static void callTail022AB8B0_022AB2FC(Owner022AB2FC* self)
{
    PAINTSPLASH_FUNC(0x022AB2FC, void, self);
    gabi::call<void>(0x022AB8B0, self, 0x1002DA04u);
}

VERIFY(0x022AB2FC, callTail022AB8B0_022AB2FC);
