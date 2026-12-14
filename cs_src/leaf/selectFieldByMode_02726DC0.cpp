#include "paintsplash.h"

struct ModeSelectObject02726DC0 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(ModeSelectObject02726DC0, mField0x48, 0x48);
PAINTSPLASH_OFFSET(ModeSelectObject02726DC0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(ModeSelectObject02726DC0, mField0x50, 0x50);

static u32 selectFieldByMode_02726DC0(ModeSelectObject02726DC0* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02726DC0, u32, self, mode);
    if (mode < 1u) {
        return 0u;
    }
    if (mode == 1u) {
        return self->mField0x4C;
    }
    if (mode < 3u) {
        return self->mField0x48;
    }
    if (mode == 3u) {
        return self->mField0x50;
    }
    return 0u;
}

VERIFY(0x02726DC0, selectFieldByMode_02726DC0);
