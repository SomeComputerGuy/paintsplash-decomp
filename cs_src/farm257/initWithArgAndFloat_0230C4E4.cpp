#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj0230C4E4);

static void initWithArgAndFloat_0230C4E4(Obj0230C4E4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0230C4E4, void, self, arg4);
    f32 result = gabi::call<f32>(0x0230C498, arg4);
    gabi::call<void>(0x0230C3F4, self, result);
}

VERIFY(0x0230C4E4, initWithArgAndFloat_0230C4E4);
