#include "paintsplash.h"

struct Owner02192AA8 {
    u8 _opaque;
};

static void call0219270CWith1001F908And4_02192AA8(Owner02192AA8* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192AA8, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F908u, 4u);
}

VERIFY(0x02192AA8, call0219270CWith1001F908And4_02192AA8);
