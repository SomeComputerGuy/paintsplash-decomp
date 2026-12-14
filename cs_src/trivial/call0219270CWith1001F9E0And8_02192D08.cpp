#include "paintsplash.h"

struct Owner02192D08 {
    u8 _opaque;
};

static void call0219270CWith1001F9E0And8_02192D08(Owner02192D08* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192D08, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F9E0u, 8u);
}

VERIFY(0x02192D08, call0219270CWith1001F9E0And8_02192D08);
