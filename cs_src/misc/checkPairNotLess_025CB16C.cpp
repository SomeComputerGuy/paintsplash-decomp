#include "paintsplash.h"
#include "Class_025CB16C.h"

static u32 checkPairNotLess_025CB16C(Class_025CB16C* self, u32 argument4)
{
    PAINTSPLASH_FUNC(0x025CB16C, u32, self, argument4);
    if (self->field_0x4 == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x025C8CF0, self) == 0) {
        return 0;
    }
    Pair32 pair = gabi::call<Pair32>(0x025CB098, self, argument4);
    if ((s32)pair.r3 < (s32)pair.r4) {
        return 0;
    }
    return 1;
}

VERIFY(0x025CB16C, checkPairNotLess_025CB16C);
