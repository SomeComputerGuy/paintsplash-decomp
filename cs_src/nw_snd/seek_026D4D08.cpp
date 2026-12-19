#include "paintsplash.h"
#include "Class_026D4D08.h"

static s32 seek026D4D08(Class_026D4D08* self, s32 displacement, u32 origin)
{
    PAINTSPLASH_FUNC(0x026D4D08, s32, self, displacement, origin);
    u32 start = self->mSliceBegin;
    s32 target;
    switch (origin) {
    case 0:
        target = (s32)((u32)displacement + start);
        break;
    case 1: {
        u32 current = self->mPosition;
        target = (s32)((u32)displacement + current);
        break;
    }
    case 2:
        target = (s32)(start + self->mSliceLength) - displacement;
        break;
    default:
        return 0;
    }
    if (target < (s32)start)
        return gabi::call<s32>(0x026D4424, self, (s32)start, 0);
    s32 end = (s32)(start + self->mSliceLength);
    if (target > end) target = end;
    return gabi::call<s32>(0x026D4424, self, target, 0);
}

VERIFY(0x026D4D08, seek026D4D08);
