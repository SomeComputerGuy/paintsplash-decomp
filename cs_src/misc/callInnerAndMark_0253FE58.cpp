#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self0253FE58);

static void callInnerAndMark_0253FE58(Self0253FE58* self)
{
    PAINTSPLASH_FUNC(0x0253FE58, void, self);
    u32 inner = gabi::call<u32>(0x025FDCD0, self);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
    gabi::call<void>(0x025FC9A4, inner, self);
}

VERIFY(0x0253FE58, callInnerAndMark_0253FE58);
