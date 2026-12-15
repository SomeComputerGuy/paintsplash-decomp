#include "paintsplash.h"

struct Arg0238BFC0 {
    u8 _pad0x180[0x180];
    be<u32> mTexture0x180;
};

PAINTSPLASH_OPAQUE(Self0238BFC0);
PAINTSPLASH_OFFSET(Arg0238BFC0, mTexture0x180, 0x180);

static void bindTexture_0238BFC0(Self0238BFC0* self, Arg0238BFC0* argument)
{
    PAINTSPLASH_FUNC(0x0238BFC0, void, self, argument);
    u32 texture = argument->mTexture0x180;
    if (texture == 0u) {
        return;
    }
    gabi::call<void>(0x0237CAF8, texture);
    gabi::call<void>(0x02375A24, argument);
    gabi::call<void>(0xC0005098u, gabi::ea(self) + 0x28u, 0xEu);
    u32 vertexResult = gabi::call<u32>(0x0237CACC, texture, 0u);
    gabi::call<void>(0xC0005178u, vertexResult, 0xEu);
    u32 pixelResult = gabi::call<u32>(0x0237CACC, texture, 0u);
    gabi::call<void>(0xC00050A8u, pixelResult, 0xEu);
}

VERIFY(0x0238BFC0, bindTexture_0238BFC0);
