#include "paintsplash.h"

struct ClampList022122CC {
    u8 _pad0x100[0x100];
    be<s32> mEntries022122CC[6];
};

PAINTSPLASH_OFFSET(ClampList022122CC, mEntries022122CC, 0x100);

static void clampPositive022122CC(ClampList022122CC* self)
{
    PAINTSPLASH_FUNC(0x022122CC, void, self);
    s32 threshold = self->mEntries022122CC[5].get();
    for (u32 i = 0; i < 3u; ++i) {
        s32 value = self->mEntries022122CC[1 + i].get();
        s32 capped = value > 0 ? value : 0;
        self->mEntries022122CC[1 + i] = capped < threshold ? capped : threshold;
    }
}

VERIFY(0x022122CC, clampPositive022122CC);
