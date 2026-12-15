#include "paintsplash.h"

struct Obj0228C8A4 {
    u8 _opaque;
};

static void registerObject_0228C8A4(Obj0228C8A4* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0228C8A4, void, self, arg4, arg5);
    u32 context = gabi::call<u32>(0x0228554C);
    gabi::call<void>(0x022863C8, context, self, arg4, arg5);
}

VERIFY(0x0228C8A4, registerObject_0228C8A4);
