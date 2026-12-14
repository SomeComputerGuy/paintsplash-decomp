#include "paintsplash.h"

struct FieldHolder02016390 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(FieldHolder02016390, mField0x4C, 0x4C);

static u32 fieldTail_02016390(FieldHolder02016390* self)
{
    PAINTSPLASH_FUNC(0x02016390, u32, self);
    u32 value = self->mField0x4C;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x0274983C, value);
}

VERIFY(0x02016390, fieldTail_02016390);
