#include "paintsplash.h"
#include "Class_021D91E4.h"

static f32 lengthSquared_021D91E4(Class_021D91E4* self)
{
    PAINTSPLASH_FUNC(0x021D91E4, f32, self);
    return gabi::fmadds(self->z, self->z, gabi::fmadds(self->x, self->x, gabi::fmuls_ppc(self->y, self->y)));
}

VERIFY(0x021D91E4, lengthSquared_021D91E4);
