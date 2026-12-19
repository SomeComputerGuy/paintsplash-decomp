#include "paintsplash.h"
#include "Class_02267770.h"
#include "g_globals.h"

static f32 getFloatOrConst_02267770(Class_02267770* self)
{
    PAINTSPLASH_FUNC(0x02267770, f32, self);
    u32 base = self->field_0x92C.get();
    if (base == 0u) return g_1002A628.get();
    u32 resolved = gabi::call<u32>(0x02258F3Cu, base);
    return gabi::load<f32>(resolved + 4u);
}

VERIFY(0x02267770, getFloatOrConst_02267770);
