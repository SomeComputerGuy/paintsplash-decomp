#include "paintsplash.h"
#include "Class_022FF4FC.h"
#include "g_globals.h"

struct Flagged022FF4FC {
    u8 _pad0x0[0x1D];
    be<u8> mFlag0x1D;
};

PAINTSPLASH_OFFSET(Flagged022FF4FC, mFlag0x1D, 0x1D);

static void activateFlaggedObjects022FF4FC(Class_022FF4FC* self)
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
    u32 global = g_100B5F28.get();
    u32 entry = gabi::load<u32>(global + 0x2ECu) + (u32)gabi::load<u8>(global + 0x2F0u) * 0xE8u;
    gabi::call<void>(0x02232D88, entry, 0u, 0u);
}

VERIFY(0x022FF4FC, activateFlaggedObjects022FF4FC);
