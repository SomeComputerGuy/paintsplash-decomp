#include "paintsplash.h"
#include "Class_02665EF8.h"

static u32 queryFieldOrDefault_02666CA4(Class_02665EF8* self)
{
    PAINTSPLASH_FUNC(0x02666CA4, u32, self);
    u32 result = gabi::call<u32>(0x02666BB4, self, (s32)self->field_0x354);
    if (result == 0) {
        return 1u;
    }
    return gabi::call<u32>(0x02674F70, result);
}

VERIFY(0x02666CA4, queryFieldOrDefault_02666CA4);
