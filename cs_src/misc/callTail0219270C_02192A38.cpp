#include "paintsplash.h"

struct Owner02192A38 {
    u8 _opaque;
};

static void callTail0219270C_02192A38(Owner02192A38* self, u32 flags, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02192A38, void, self, flags, arg5);
    gabi::call<void>(0x0219270C, self, flags, arg5, 0x1001F8A8u, 0u);
}

VERIFY(0x02192A38, callTail0219270C_02192A38);
