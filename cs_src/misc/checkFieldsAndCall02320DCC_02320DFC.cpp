#include "paintsplash.h"
#include "Class_02320DFC.h"

struct FirstField02320DFC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(FirstField02320DFC, mField0x0, 0);

static u32 checkFieldsAndCall02320DCC_02320DFC(Class_02320DFC* self)
{
    PAINTSPLASH_FUNC(0x02320DFC, u32, self);
    if (self->field_0x510 != 10u && ((self->field_0xC5C >> 6) & 1u) == 0u) return 0u;
    FirstField02320DFC* result = gabi::call<FirstField02320DFC*>(0x0231C030, self);
    if (result->mField0x0 != 3u) return 0u;
    if (gabi::call<u32>(0x02320DCC, self, 1u) == 0u) return 0u;
    return 1u;
}

VERIFY(0x02320DFC, checkFieldsAndCall02320DCC_02320DFC);
