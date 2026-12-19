#include "paintsplash.h"
#include "Class_1003D358.h"

static void bindTexture_0238B5E0(Class_1003D358* self)
{
    PAINTSPLASH_FUNC(0x0238B5E0, void, self);
    gabi::call<void>(0xC0005098, gabi::ea(self) + 0x50u, 0xCu); u32 texture = gabi::call<u32>(0x0235A68C, (u32)self->field_0x44.get());
    gabi::call<void>(0xC00050A8, texture, 0xCu);
}
VERIFY(0x0238B5E0, bindTexture_0238B5E0);
