#include "paintsplash.h"
#include "g_globals.h"

struct Vec3_02574400 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(Vec3_02574400, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Vec3_02574400, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec3_02574400, mZ0x8, 0x8);

static void copyVec3ViaGlobal_02574400(Vec3_02574400* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02574400, void, self, argument);
    gabi::FrameLocal<Vec3_02574400> local(8);
    gabi::call<void>(0x02302190, local.get(), g_100B5F20.get(), argument);
    (self->mZ0x8 = local->mZ0x8, self->mY0x4 = local->mY0x4, self->mX0x0 = local->mX0x0);
}

VERIFY(0x02574400, copyVec3ViaGlobal_02574400);
