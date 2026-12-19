#include "paintsplash.h"
#include "Class_02390580.h"

static void bindTextures02390504(Class_02390580* self)
{
    PAINTSPLASH_FUNC(0x02390504, void, self);
    gabi::call<void>(0xC0005098u, gabi::at<u8>(gabi::ea(self) + 0x38u), 10u);
    u32 texture = gabi::call<u32>(0x0235A68C, self->field_0x30.get());
    gabi::call<void>(0xC00050A8u, texture, 10u);
    gabi::call<void>(0xC0005098u, gabi::at<u8>(gabi::ea(self) + 0x38u), 11u);
    texture = gabi::call<u32>(0x0235A68C, self->field_0x2C.get());
    gabi::call<void>(0xC00050A8u, texture, 11u);
    gabi::call<void>(0xC0005098u, gabi::at<u8>(gabi::ea(self) + 0x38u), 12u);
    texture = gabi::call<u32>(0x0235A68C, self->field_0x30.get());
    gabi::call<void>(0xC00050A8u, texture, 12u);
}

VERIFY(0x02390504, bindTextures02390504);
