#include "paintsplash.h"
#include "Class_022BFF24.h"

static void forwardFields02696B8C(Class_022BFF24* self, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02696B8C, void, self, arg3, arg4);
    gabi::call<void>(0x02696B38, self->field_0x0.get(), self->field_0x8.get(), arg3, arg4);
}

VERIFY(0x02696B8C, forwardFields02696B8C);
