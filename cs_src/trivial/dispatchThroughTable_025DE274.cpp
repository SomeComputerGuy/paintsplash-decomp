#include "paintsplash.h"
#include "Class_025DE274.h"

static u32 dispatchThroughTable_025DE274(Class_025DE274* self)
{
    PAINTSPLASH_FUNC(0x025DE274, u32, self);
    s32 selector = self->field_0x3E.get();
    if (selector < 0) {
        u32 computedPointer = self->field_0x38.get() + (u32)(s32)self->field_0x3C.get();
        gabi::call_ptr<void>(self->field_0x40.get(), computedPointer);
    } else if (selector > 0) {
        u32 computedPointer = self->field_0x38.get() + (u32)(s32)self->field_0x3C.get();
        u32 entryPointer = gabi::load<u32>(computedPointer + (u32)(s32)gabi::load<s16>(gabi::ea(self) + 0x42u));
        u32 targetSource = entryPointer + ((u32)selector << 3);
        u32 targetFunction = gabi::load<u32>(targetSource + 4u);
        gabi::call_ptr<void>(targetFunction, computedPointer);
    }
    return 1u;
}

VERIFY(0x025DE274, dispatchThroughTable_025DE274);
