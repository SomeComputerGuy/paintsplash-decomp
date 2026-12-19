#include "paintsplash.h"
#include "Class_100B03A0.h"

static void initializeObject0271F910(Class_100B03A0* self)
{
    PAINTSPLASH_FUNC(0x0271F910, void, self);
    gabi::call<void>(0x0272E7A0, self), self->field_0x7C = 0u, self->field_0x50 = 0u, self->field_0x94 = 0u, self->field_0x88 = 0xFFFFFFFFu, self->field_0x64 = 0u, self->field_0x90 = 0xFFFFFFFFu, self->field_0x48 = 0u, self->field_0x6C = 0u, self->field_0x54 = 0u, self->field_0x68 = 0u, self->field_0x60 = 0u, self->field_0x70 = 0u, self->field_0x4C = 0u, self->field_0x74 = 0u, self->field_0x5C = 0u, self->field_0x78 = 0u, self->field_0x8C = 0xFFFFFFFFu, self->field_0x58 = 0u;
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(self) + 0x80u), 2u);
}

VERIFY(0x0271F910, initializeObject0271F910);
