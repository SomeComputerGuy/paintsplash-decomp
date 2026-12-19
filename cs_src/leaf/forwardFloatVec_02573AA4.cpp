#include "paintsplash.h"
#include "g_globals.h"

struct Vec3_02573AA4 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Flagged02573AA4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Vec3_02573AA4, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3_02573AA4, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3_02573AA4, mZ0x8, 0x8);
PAINTSPLASH_OFFSET(Flagged02573AA4, mFlag0x14, 0x14);

static Flagged02573AA4* forwardFloatVec_02573AA4(f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x02573AA4, Flagged02573AA4*, x, y, z);
    gabi::FrameLocal<Vec3_02573AA4> local(8);
    local->mX0x0 = x, local->mY0x4 = y, local->mZ0x8 = z;
    gabi::call<void>(0x023010EC, g_100B5F20.get(), local.get());
    Flagged02573AA4* flagged;
    flagged = gabi::call<Flagged02573AA4*>(0x0211CF98, g_100B5F3C.get()), flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x02573AA4, forwardFloatVec_02573AA4);
