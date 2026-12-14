#include "paintsplash.h"

struct SelectorFields02719F1C {
    u8 _pad0x470[0x470];
    be<u32> mField0x470;
    be<u32> mField0x474;
    be<u32> mField0x478;
};

PAINTSPLASH_OFFSET(SelectorFields02719F1C, mField0x470, 0x470);
PAINTSPLASH_OFFSET(SelectorFields02719F1C, mField0x474, 0x474);
PAINTSPLASH_OFFSET(SelectorFields02719F1C, mField0x478, 0x478);

static u32 selectFieldByMode_02719F1C(SelectorFields02719F1C* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02719F1C, u32, self, mode);
    return mode == 1u ? self->mField0x470 : mode == 2u ? self->mField0x474 : mode == 3u ? self->mField0x478 : 0xFFFFFFFFu;
}

VERIFY(0x02719F1C, selectFieldByMode_02719F1C);
