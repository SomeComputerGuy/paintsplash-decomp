#include "paintsplash.h"
#include "Class_0235A68C.h"

static void invalidateGX2_0235A8CC(Class_0235A68C* self)
{
    PAINTSPLASH_FUNC(0x0235A8CC, void, self);
    gabi::call<void>(0xC0004F70, 0x12u, (u32)self->field_0x60, (u32)self->field_0x5C);
}

VERIFY(0x0235A8CC, invalidateGX2_0235A8CC);
