#include "paintsplash.h"
struct Self02269360 {
    u8 _pad0x964[0x964];
    be<u32> mField0x964;
};
PAINTSPLASH_OFFSET(Self02269360, mField0x964, 0x964);
static void callIfFieldSet_02269360(Self02269360* self)
{
    PAINTSPLASH_FUNC(0x02269360, void, self);
    if (self->mField0x964.get() == 0)
        return;
    gabi::call<void>(0x02271CEC, self->mField0x964.get(), self);
    gabi::call<void>(0x02272010, self->mField0x964.get(), self);
}
VERIFY(0x02269360, callIfFieldSet_02269360);
