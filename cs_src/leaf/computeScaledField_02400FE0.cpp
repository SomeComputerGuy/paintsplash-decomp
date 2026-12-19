#include "paintsplash.h"
#include "Class_02401A24.h"
#include "g_globals.h"

static f32 computeScaledField_02400FE0(Class_02401A24* self)
{
    PAINTSPLASH_FUNC(0x02400FE0, f32, self);
    f32 baseValue = g_10043618.get();
    if (self->field_0x482 == 0) {
        return baseValue;
    }
    f32 divisor = self->field_0x488; f32 limit = g_10043614.get();
    if (!(divisor > limit)) {
        return baseValue;
    }
    return baseValue - self->field_0x484 / divisor;
}

VERIFY(0x02400FE0, computeScaledField_02400FE0);
