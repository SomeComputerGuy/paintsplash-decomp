#include "paintsplash.h"
#include "g_globals.h"

struct Float3_025738EC {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Float3_025738EC, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Float3_025738EC, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Float3_025738EC, mZ0x8, 0x8);

static void copyFloats_025738EC(Float3_025738EC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025738EC, void, self, argument);
    gabi::FrameLocal<Float3_025738EC> local(8);
    gabi::call<void>(0x02302108, local.get(), g_100B5F20.get(), argument);
    (self->mZ0x8 = local->mZ0x8, self->mY0x4 = local->mY0x4, self->mX0x0 = local->mX0x0);
}

VERIFY(0x025738EC, copyFloats_025738EC);
