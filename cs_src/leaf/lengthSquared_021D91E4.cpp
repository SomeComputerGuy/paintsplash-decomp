#include "paintsplash.h"
#include "Class_021D91E4.h"

static f32 lengthSquared_021D91E4(Class_021D91E4* self)
{
    PAINTSPLASH_FUNC(0x021D91E4, f32, self);
    return gabi::fmadds(self->field_0x8, self->field_0x8, gabi::fmadds(self->field_0x0, self->field_0x0, gabi::fmuls_ppc(self->field_0x4, self->field_0x4)));
}

VERIFY(0x021D91E4, lengthSquared_021D91E4);
