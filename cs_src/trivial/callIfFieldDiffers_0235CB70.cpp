#include "paintsplash.h"
#include "Class_0235CB70.h"

struct OtherObject0235CB70 {
    be<f32> mField0x0;
};

PAINTSPLASH_OFFSET(OtherObject0235CB70, mField0x0, 0);

struct Holder0235CB70 {
    u8 _pad0x160[0x160];
    gptr<OtherObject0235CB70> mOther0x160;
};

PAINTSPLASH_OFFSET(Holder0235CB70, mOther0x160, 0x160);

static void callIfFieldDiffers_0235CB70(Class_0235CB70* self, Holder0235CB70* holder)
{
    PAINTSPLASH_FUNC(0x0235CB70, void, self, holder);
    f32 otherValue = holder->mOther0x160->mField0x0;
    if (otherValue == self->field_0x8) return;
    gabi::call<void>(0x0235C6E4, self, otherValue);
}

VERIFY(0x0235CB70, callIfFieldDiffers_0235CB70);
