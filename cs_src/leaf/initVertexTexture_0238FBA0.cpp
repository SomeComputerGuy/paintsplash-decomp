#include "paintsplash.h"

struct TextureObject0238FBA0 {
    u8 _pad0x180[0x180];
    be<u32> mInner0x180;
};

PAINTSPLASH_OFFSET(TextureObject0238FBA0, mInner0x180, 0x180);

static void initVertexTexture_0238FBA0(u32 self, TextureObject0238FBA0* arg)
{
    PAINTSPLASH_FUNC(0x0238FBA0, void, self, arg);
    u32 inner = arg->mInner0x180;
    if (inner == 0u)
        return;
    gabi::call<void>(0x0237CC20, inner);
    gabi::call<void>(0x02375A24, arg);
    u32 source = gabi::call<u32>(0x0237CAE4, inner);
    for (u32 offset = 0u; offset < 0x9Cu; offset += 4u)
        gabi::store<u32>(self + 0x28u + offset, gabi::load<u32>(source + offset));
    gabi::store<u32>(self + 0x44u, 1u), gabi::store<u32>(self + 0x3Cu, 0x111u), gabi::store<u32>(self + 0xACu, 0x01010101u);
    gabi::call<void>(0xC0004F68u, self + 0x28u);
    gabi::call<void>(0xC0005178u, self + 0x28u, 0xDu);
    gabi::call<void>(0xC00050A8u, self + 0x28u, 0xDu);
}

VERIFY(0x0238FBA0, initVertexTexture_0238FBA0);
