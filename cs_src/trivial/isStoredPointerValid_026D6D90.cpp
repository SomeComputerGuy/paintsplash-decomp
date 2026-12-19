#include "paintsplash.h"
#include "Class_026D9FFC.h"

static u32 isStoredPointerValid_026D6D90(Class_026D9FFC* self)
{
    PAINTSPLASH_FUNC(0x026D6D90, u32, self);
    u32 value = self->field_0x4;
    if (value == 0u) return 0u;
    return gabi::call<u32>(0x026D0370, value) != 0u ? 1u : 0u;
}

VERIFY(0x026D6D90, isStoredPointerValid_026D6D90);
