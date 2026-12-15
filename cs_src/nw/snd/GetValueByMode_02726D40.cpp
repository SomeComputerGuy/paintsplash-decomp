#include "paintsplash.h"

struct ModeValueState_02726D40 {
    u8 _pad0x24[0x24];
    be<u32> mValue0x24;
    be<u32> mValue0x28;
    be<u32> mValue0x2C;
};

PAINTSPLASH_OFFSET(ModeValueState_02726D40, mValue0x24, 0x24);
PAINTSPLASH_OFFSET(ModeValueState_02726D40, mValue0x2C, 0x2C);

static u32 getValueByMode_02726D40(ModeValueState_02726D40* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02726D40, u32, self, mode);
    switch (mode) {
    case 1:
        return self->mValue0x24;
    case 2:
        return self->mValue0x28;
    case 3:
        return self->mValue0x2C;
    default:
        return 0u;
    }
}

VERIFY(0x02726D40, getValueByMode_02726D40);
