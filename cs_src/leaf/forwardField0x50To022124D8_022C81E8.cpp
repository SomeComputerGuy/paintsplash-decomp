#include "paintsplash.h"
#include "Class_022C81E8.h"
#include "g_globals.h"

static u32 forwardField0x50To022124D8_022C81E8(Class_022C81E8* self)
{
    PAINTSPLASH_FUNC(0x022C81E8, u32, self);
    return gabi::call<u32>(0x022124D8, g_100B5F54.get(), self->field_0x50.get());
}

VERIFY(0x022C81E8, forwardField0x50To022124D8_022C81E8);
