#include "paintsplash.h"
#include "Class_0235CB58.h"

struct OtherObject0235CB58 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(OtherObject0235CB58, mField0x18, 0x18);

struct Holder0235CB58 {
    u8 _pad0x160[0x160];
    gptr<OtherObject0235CB58> mOther0x160;
};

PAINTSPLASH_OFFSET(Holder0235CB58, mOther0x160, 0x160);

static void callIfFieldDiffers_0235CB58(Class_0235CB58* self, Holder0235CB58* holder)
{
    PAINTSPLASH_FUNC(0x0235CB58, void, self, holder);
    f32 otherValue = holder->mOther0x160->mField0x18;
    if (otherValue == self->field_0x8) return;
    gabi::call<void>(0x0235C6E4, self, otherValue);
}

VERIFY(0x0235CB58, callIfFieldDiffers_0235CB58);
