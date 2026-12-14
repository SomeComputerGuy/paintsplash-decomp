#include "paintsplash.h"

struct Owner02192CF8 {
    u8 _opaque;
};

static void call0219270CWith1001F9D0And7_02192CF8(Owner02192CF8* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192CF8, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F9D0u, 7u);
}

VERIFY(0x02192CF8, call0219270CWith1001F9D0And7_02192CF8);
