#include "paintsplash.h"

struct Owner02192A58 {
    u8 _opaque;
};

static void callTail0219270C_02192A58(Owner02192A58* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192A58, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F8C4u, 2u);
}

VERIFY(0x02192A58, callTail0219270C_02192A58);
