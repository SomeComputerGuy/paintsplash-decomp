#include "paintsplash.h"
#include "Class_026D03F8.h"

static u32 queryFieldAndDispatch_026D0908(Class_026D03F8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026D0908, u32, self, argument);
    if (self->field_0x38 != 0u) {
        u32 queried = gabi::call<u32>(0x026D079C, self->field_0x3C.get(), argument);
        if ((s32)queried != -1) return gabi::call<u32>(0x026D08AC, self->field_0x38.get(), queried);
    }
    return 0u;
}

VERIFY(0x026D0908, queryFieldAndDispatch_026D0908);
