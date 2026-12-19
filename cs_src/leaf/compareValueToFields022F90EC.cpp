#include "paintsplash.h"
#include "Class_022F90EC.h"

static u32 compareValueToFields022F90EC(Class_022F90EC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F90EC, u32, self, value);
    if (self->field_0x28 == 0u) {
        return value < self->field_0x20 ? 1u : 0u;
    }
    return value >= self->field_0x3C - self->field_0x20 ? 1u : 0u;
}

VERIFY(0x022F90EC, compareValueToFields022F90EC);
