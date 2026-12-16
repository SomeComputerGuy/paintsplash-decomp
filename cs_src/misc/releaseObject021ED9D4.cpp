#include "paintsplash.h"

struct Self021ED9D4 {
    be<u32> mObject0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Self021ED9D4, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(Self021ED9D4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self021ED9D4, mField0x8, 0x8);

static void releaseObject021ED9D4(Self021ED9D4* self)
{
    PAINTSPLASH_FUNC(0x021ED9D4, void, self);
    if (self->mField0x8 != 0) {
        u32 field0x4 = self->mField0x4, object = 0; self->mField0x8 = 0;
        gabi::call<void>(0x0241406C, field0x4);
        {
            object = self->mObject0x0; self->mField0x4 = 0;
        }
        if (object != 0) {
            gabi::call<void>(0x02220E7C, gabi::at<u8>(object + 0x28u), 2u);
            gabi::call<void>(0x0241406C, object);
        }
        self->mObject0x0 = 0;
    }
}

VERIFY(0x021ED9D4, releaseObject021ED9D4);
