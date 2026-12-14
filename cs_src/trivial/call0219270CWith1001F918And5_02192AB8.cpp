#include "paintsplash.h"

struct Owner02192AB8 {
    u8 _opaque;
};

static void call0219270CWith1001F918And5_02192AB8(Owner02192AB8* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192AB8, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F918u, 5u);
}

VERIFY(0x02192AB8, call0219270CWith1001F918And5_02192AB8);
