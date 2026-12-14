#include "paintsplash.h"

struct Opaque0274A8E4 {
    u8 _opaque;
};

static s32 parseText_0274A8E4(Opaque0274A8E4* self)
{
    PAINTSPLASH_FUNC(0x0274A8E4, s32, self);
    return gabi::call<s32>(0x0274A148, self, 0u, 10u);
}

VERIFY(0x0274A8E4, parseText_0274A8E4);
