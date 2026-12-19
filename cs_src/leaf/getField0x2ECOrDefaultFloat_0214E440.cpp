#include "paintsplash.h"
#include "Class_0214E440.h"
#include "g_globals.h"

static f32 getField0x2ECOrDefaultFloat_0214E440(Class_0214E440* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0214E440, f32, self, arg4);
    u32 field = self->field_0x2EC;
    if (field != 0) return gabi::call<f32>(0x022642B8, field, arg4);
    return g_1001A734.get();
}

VERIFY(0x0214E440, getField0x2ECOrDefaultFloat_0214E440);
