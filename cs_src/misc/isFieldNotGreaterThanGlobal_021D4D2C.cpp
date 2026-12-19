#include "paintsplash.h"
#include "Class_021D4D2C.h"
#include "g_globals.h"

static u32 isFieldNotGreaterThanGlobal_021D4D2C(Class_021D4D2C* self)
{
    PAINTSPLASH_FUNC(0x021D4D2C, u32, self);
    f64 value = gabi::fpr_from_f32(self->field_0x4), global = gabi::fpr_from_f32(g_100D6D34.get());
    return value > global ? 0u : 1u;
}

VERIFY(0x021D4D2C, isFieldNotGreaterThanGlobal_021D4D2C);
