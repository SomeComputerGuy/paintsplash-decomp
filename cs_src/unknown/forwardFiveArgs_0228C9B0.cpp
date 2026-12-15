#include "paintsplash.h"

struct OpaqueObject_0228C9B0 {
    u8 _opaque;
};

static void forwardFiveArgs_0228C9B0(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x0228C9B0, void, arg3, arg4, arg5, arg6, arg7);
    OpaqueObject_0228C9B0* target = gabi::call<OpaqueObject_0228C9B0*>(0x0228554C);
    gabi::call<void>(0x022866A8, target, arg3, arg4, arg5, arg6, arg7);
}

VERIFY(0x0228C9B0, forwardFiveArgs_0228C9B0);
