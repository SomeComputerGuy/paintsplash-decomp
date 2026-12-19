#include "paintsplash.h"
#include "Class_0225E658.h"

static void call0224B630WithZeroStoreResult0x94C_0225E658(Class_0225E658* self)
{
    PAINTSPLASH_FUNC(0x0225E658, void, self);
    self->field_0x94C = gabi::call<u32>(0x0224B630, 0u);
}

VERIFY(0x0225E658, call0224B630WithZeroStoreResult0x94C_0225E658);
