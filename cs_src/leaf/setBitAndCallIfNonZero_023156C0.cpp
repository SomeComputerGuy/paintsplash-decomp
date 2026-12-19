#include "paintsplash.h"
#include "Class_10036FB4.h"

static void setBitAndCallIfNonZero_023156C0(Class_10036FB4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023156C0, void, self, index);
    u32 mask = (index & 0x20u) ? 0u : (1u << (index & 31u));
    u32 value = self->field_0x103C | mask;
    self->field_0x103C = value;
    if (!value) return;
    gabi::call<void>(0x02267514, self, 2u);
}

VERIFY(0x023156C0, setBitAndCallIfNonZero_023156C0);
