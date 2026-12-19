#include "paintsplash.h"
#include "Class_02590E60.h"
#include "g_globals.h"

static f32 getDerefFieldOrDefaultFloat_02590E60(Class_02590E60* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02590E60, f32, self, argument);
    u32 inner = self->field_0x0;
    u32 context = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(context + 0x14u, 1u);
    if (inner == 0) {
        return g_10083AEC.get();
    }
    return gabi::call<f32>(0x02661868, gabi::load<u32>(inner), argument);
}

VERIFY(0x02590E60, getDerefFieldOrDefaultFloat_02590E60);
