#include "paintsplash.h"

struct Flagged022FF4FC {
    u8 _pad0x0[0x1D];
    be<u8> mFlag0x1D;
};

struct Object022FF4FC {
    u8 _pad0x0[0x14];
    be<u32> mFirst0x14;
    be<u32> mSecond0x18;
};

PAINTSPLASH_OFFSET(Flagged022FF4FC, mFlag0x1D, 0x1D);
PAINTSPLASH_OFFSET(Object022FF4FC, mFirst0x14, 0x14);
PAINTSPLASH_OFFSET(Object022FF4FC, mSecond0x18, 0x18);

static void activateFlaggedObjects022FF4FC(Object022FF4FC* self)
{
    PAINTSPLASH_FUNC(0x022FF4FC, void, self);
    if (self->mFirst0x14 != 0) {
        u32 activated = gabi::call<u32>(0x02379F54, self->mFirst0x14.get(), 0u);
        gabi::at<Flagged022FF4FC>(gabi::load<u32>(activated + 0x178u))->mFlag0x1D = 1;
    }
    if (self->mSecond0x18 != 0) {
        u32 activated = gabi::call<u32>(0x02379F54, self->mSecond0x18.get(), 0u);
        gabi::at<Flagged022FF4FC>(gabi::load<u32>(activated + 0x178u))->mFlag0x1D = 1;
    }
    u32 global = gabi::load<u32>(0x100B5F28u);
    u32 entry = gabi::load<u32>(global + 0x2ECu) + (u32)gabi::load<u8>(global + 0x2F0u) * 0xE8u;
    gabi::call<void>(0x02232D88, entry, 0u, 0u);
}

VERIFY(0x022FF4FC, activateFlaggedObjects022FF4FC);
