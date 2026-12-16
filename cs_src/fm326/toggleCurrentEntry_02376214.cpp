#include "paintsplash.h"

struct ToggleEntry02376214 {
    u8 _pad0x18[0x18];
    gptr<ToggleEntry02376214> mCurrent0x18;
    be<u32> mFlag0x1C;
};

PAINTSPLASH_OFFSET(ToggleEntry02376214, mCurrent0x18, 0x18);
PAINTSPLASH_OFFSET(ToggleEntry02376214, mFlag0x1C, 0x1C);

static void toggleCurrentEntry02376214(ToggleEntry02376214* self)
{
    PAINTSPLASH_FUNC(0x02376214, void, self);
    u32 flag = self->mFlag0x1C ^ 1;
    self->mFlag0x1C = flag; self->mCurrent0x18 = gabi::at<ToggleEntry02376214>(gabi::ea(self) + flag * 12);
}

VERIFY(0x02376214, toggleCurrentEntry02376214);
