#include "paintsplash.h"

struct Object0238B5E0 {
    u8 _pad0x0[0x44];
    be<u32> mField0x44;
};
PAINTSPLASH_OFFSET(Object0238B5E0, mField0x44, 0x44);
static void bindTexture_0238B5E0(Object0238B5E0* self)
{
    PAINTSPLASH_FUNC(0x0238B5E0, void, self);
    gabi::call<void>(0xC0005098, gabi::ea(self) + 0x50u, 0xCu); u32 texture = gabi::call<u32>(0x0235A68C, (u32)self->mField0x44.get());
    gabi::call<void>(0xC00050A8, texture, 0xCu);
}
VERIFY(0x0238B5E0, bindTexture_0238B5E0);
