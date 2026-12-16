#include "paintsplash.h"

struct Quad0254310C {
    be<u32> mValues[4];
};

struct Value0254310C {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Quad0254310C, mValues, 0);

static u32 convertQuad0254310C(Quad0254310C* self, Value0254310C* second, Value0254310C* third, Value0254310C* fourth)
{
    PAINTSPLASH_FUNC(0x0254310C, u32, self, second, third, fourth);
    if (gabi::load<u32>(0x100D28FCu) == 0u) {
        gabi::store<u32>(0x100D28FCu, 1u);
        gabi::call<void>(0x022837B4, 0x100CF900u);
    }
    gabi::FrameLocal<Quad0254310C> quad(0x08);
    for (u32 i = 0u; i < 4u; i++) {
        quad->mValues[i] = self->mValues[i].get();
    }
    u32 secondValue = gabi::call<u32>(0x0211E564, second);
    u32 thirdValue = gabi::call<u32>(0x0211E564, third);
    u32 result = gabi::call<u32>(0x02283B80, 0x100CF900u, quad.get(), secondValue, thirdValue, fourth);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(locked + 0x14u, 1u);
    return result;
}

VERIFY(0x0254310C, convertQuad0254310C);
