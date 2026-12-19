#include "paintsplash.h"
#include "Class_021EDA50.h"

static void releaseObject021ED9D4(Class_021EDA50* self)
{
    PAINTSPLASH_FUNC(0x021ED9D4, void, self);
    if (self->field_0x8 != 0) {
        u32 field0x4 = self->mSecond0x4, object = 0; self->field_0x8 = 0;
        gabi::call<void>(0x0241406C, field0x4);
        {
            object = self->mInner0x0; self->mSecond0x4 = 0;
        }
        if (object != 0) {
            gabi::call<void>(0x02220E7C, gabi::at<u8>(object + 0x28u), 2u);
            gabi::call<void>(0x0241406C, object);
        }
        self->mInner0x0 = 0;
    }
}

VERIFY(0x021ED9D4, releaseObject021ED9D4);
