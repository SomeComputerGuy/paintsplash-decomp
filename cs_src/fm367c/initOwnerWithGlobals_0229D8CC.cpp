#include "paintsplash.h"
#include "Class_0229D8CC.h"
#include "g_globals.h"

static void initOwnerWithGlobals_0229D8CC(Class_0229D8CC* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x0229D8CC, void, self, arg, value);
    f32 saved = g_1002BD24.get(); self->field_0x1 = 0u;
    u32 created = gabi::call<u32>(0x0229D114);
    gabi::call<void>(0x0223E68C, created, 11u, g_1002BD64.get(), saved);
    gabi::call<void>(0x0229D170, self, arg, saved);
}

VERIFY(0x0229D8CC, initOwnerWithGlobals_0229D8CC);
