#include "paintsplash.h"

struct SetterSelf {
    u8 _pad948[0x948];
    be<u32> mField;
};
PAINTSPLASH_OFFSET(SetterSelf, mField, 0x948);

static u32 setFieldCapped02268320(SetterSelf* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02268320, u32, self, value);
    u32 result = self->mField;
    if (result != value) {
        result = gabi::call<u32>(0x0227229C, result, 3u);
        self->mField = value;
    }
    return result;
}

VERIFY(0x02268320, setFieldCapped02268320);
