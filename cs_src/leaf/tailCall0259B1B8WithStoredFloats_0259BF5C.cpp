#include "paintsplash.h"
#include "Class_0259BF5C.h"

static void tailCall0259B1B8WithStoredFloats_0259BF5C(Class_0259BF5C* self)
{
    PAINTSPLASH_FUNC(0x0259BF5C, void, self);
    gabi::tail_ptr<void>(0x0259B1B8u, self, (f32)self->field_0x4C, (f32)self->field_0x50, (f32)self->field_0x54, (f32)self->field_0x58, (f32)self->field_0x5C, (f32)self->field_0x60);
}

VERIFY(0x0259BF5C, tailCall0259B1B8WithStoredFloats_0259BF5C);
