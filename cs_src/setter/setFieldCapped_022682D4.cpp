#include "paintsplash.h"

struct SetterSelf {
    u8 _pad944[0x944];
    be<u32> mField;
};
PAINTSPLASH_OFFSET(SetterSelf, mField, 0x944);

static u32 setFieldCapped022682D4(SetterSelf* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022682D4, u32, self, value);
    u32 result = self->mField;
    if (result != value) {
        result = gabi::call<u32>(0x02259A04, result, 3u);
        self->mField = value;
    }
    return result;
}

VERIFY(0x022682D4, setFieldCapped022682D4);
