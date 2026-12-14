#include "paintsplash.h"

struct ModeSelectObject02726D80 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(ModeSelectObject02726D80, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ModeSelectObject02726D80, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(ModeSelectObject02726D80, mField0x20, 0x20);

static u32 selectFieldByMode_02726D80(ModeSelectObject02726D80* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02726D80, u32, self, mode);
    if (mode < 1u) {
        return 0u;
    }
    if (mode == 1u) {
        return self->mField0x18;
    }
    if (mode < 3u) {
        return self->mField0x1C;
    }
    if (mode == 3u) {
        return self->mField0x20;
    }
    return 0u;
}

VERIFY(0x02726D80, selectFieldByMode_02726D80);
