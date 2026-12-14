#include "paintsplash.h"

struct ValueField026FE0D4 {
    u8 _pad0x2E4[0x2E4];
    be<s32> mField0x2E4;
};

PAINTSPLASH_OFFSET(ValueField026FE0D4, mField0x2E4, 0x2E4);

static u32 isValueOneLessThanField_026FE0D4(ValueField026FE0D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026FE0D4, u32, self, value);
    if (self->mField0x2E4 == 0)
        return 0;
    return value == (u32)(self->mField0x2E4 - 1) ? 1 : 0;
}

VERIFY(0x026FE0D4, isValueOneLessThanField_026FE0D4);
