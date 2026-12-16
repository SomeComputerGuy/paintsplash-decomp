#include "paintsplash.h"

struct Self02451C30 {
    u8 _pad0xA0[0xA0];
    be<s32> mField0xA0;
};

PAINTSPLASH_OFFSET(Self02451C30, mField0xA0, 0xA0);

static void fillCallbackSlots02451C30(Self02451C30* self)
{
    PAINTSPLASH_FUNC(0x02451C30, void, self);
    if (self->mField0xA0.get() == 0)
        return;
    for (u32 count = 0x21, index = 0; count != 0;) {
        u32 firstResult = gabi::call<u32>(0x0266AEF4, self->mField0xA0.get());
        gabi::call<s32>(0x02651930, firstResult, index);
        count--;
        index++;
        if (count == 0)
            break;
    }
    if (self->mField0xA0.get() == 0)
        return;
    for (u32 count2 = 0x21, index2 = 0;;) {
        u32 firstResult2 = gabi::call<u32>(0x0266AEF4, self->mField0xA0.get());
        gabi::call<s32>(0x02651930, firstResult2, index2);
        count2--;
        index2++;
        if (count2 == 0)
            break;
    }
}

VERIFY(0x02451C30, fillCallbackSlots02451C30);
