#include "paintsplash.h"

struct Field02016380 {
    u8 _pad0[0x4C];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Field02016380, mField0x4C, 0x4C);

static s32 lockField_02016380(Field02016380* self)
{
    PAINTSPLASH_FUNC(0x02016380, s32, self);
    if (self->mField0x4C == 0)
        return 0;
    return gabi::call<s32>(0x02749814, self->mField0x4C.get());
}

VERIFY(0x02016380, lockField_02016380);
