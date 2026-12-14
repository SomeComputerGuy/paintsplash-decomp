#include "paintsplash.h"

struct Object025DE274 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<s16> mField0x3C;
    be<s16> mField0x3E;
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object025DE274, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object025DE274, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object025DE274, mField0x3E, 0x3E);
PAINTSPLASH_OFFSET(Object025DE274, mField0x40, 0x40);

static u32 dispatchThroughTable_025DE274(Object025DE274* self)
{
    PAINTSPLASH_FUNC(0x025DE274, u32, self);
    s32 selector = self->mField0x3E.get();
    if (selector < 0) {
        u32 computedPointer = self->mField0x38.get() + (u32)(s32)self->mField0x3C.get();
        gabi::call_ptr<void>(self->mField0x40.get(), computedPointer);
    } else if (selector > 0) {
        u32 computedPointer = self->mField0x38.get() + (u32)(s32)self->mField0x3C.get();
        u32 entryPointer = gabi::load<u32>(computedPointer + (u32)(s32)gabi::load<s16>(gabi::ea(self) + 0x42u));
        u32 targetSource = entryPointer + ((u32)selector << 3);
        u32 targetFunction = gabi::load<u32>(targetSource + 4u);
        gabi::call_ptr<void>(targetFunction, computedPointer);
    }
    return 1u;
}

VERIFY(0x025DE274, dispatchThroughTable_025DE274);
