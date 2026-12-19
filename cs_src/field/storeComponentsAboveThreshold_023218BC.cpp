#include "paintsplash.h"
#include "g_globals.h"

struct FloatTarget023218BC {
    u8 _pad0x10[0x10];
    be<f32> mValue0x10;
};

struct ComponentHolder023218BC {
    u8 _pad0xC98[0xC98];
    gptr<FloatTarget023218BC> mTarget0xC98;
    gptr<FloatTarget023218BC> mTarget0xC9C;
    gptr<FloatTarget023218BC> mTarget0xCA0;
};

PAINTSPLASH_OFFSET(FloatTarget023218BC, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(ComponentHolder023218BC, mTarget0xC98, 0xC98);
PAINTSPLASH_OFFSET(ComponentHolder023218BC, mTarget0xC9C, 0xC9C);
PAINTSPLASH_OFFSET(ComponentHolder023218BC, mTarget0xCA0, 0xCA0);

static void storeComponentsAboveThreshold_023218BC(ComponentHolder023218BC* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x023218BC, void, self, firstValue, secondValue, thirdValue);
    f32 threshold = g_1003773C.get();
    if (firstValue > threshold) self->mTarget0xC98->mValue0x10 = firstValue;
    if (secondValue > threshold) self->mTarget0xC9C->mValue0x10 = secondValue;
    if (thirdValue > threshold) self->mTarget0xCA0->mValue0x10 = thirdValue;
}

VERIFY(0x023218BC, storeComponentsAboveThreshold_023218BC);
