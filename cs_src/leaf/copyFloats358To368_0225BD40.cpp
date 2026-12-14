#include "paintsplash.h"

struct Object0225BD40 {
    u8 _pad0x358[0x358];
    be<f32> mField0x358;
    be<f32> mField0x35C;
    be<f32> mField0x360;
    u8 _pad0x364[0x4];
    be<f32> mField0x368;
    be<f32> mField0x36C;
    be<f32> mField0x370;
};

PAINTSPLASH_OFFSET(Object0225BD40, mField0x358, 0x358);
PAINTSPLASH_OFFSET(Object0225BD40, mField0x35C, 0x35C);
PAINTSPLASH_OFFSET(Object0225BD40, mField0x360, 0x360);
PAINTSPLASH_OFFSET(Object0225BD40, mField0x368, 0x368);
PAINTSPLASH_OFFSET(Object0225BD40, mField0x36C, 0x36C);
PAINTSPLASH_OFFSET(Object0225BD40, mField0x370, 0x370);

static void copyFloats358To368_0225BD40(Object0225BD40* self)
{
    PAINTSPLASH_FUNC(0x0225BD40, void, self);
    self->mField0x370 = self->mField0x360, self->mField0x36C = self->mField0x35C, self->mField0x368 = self->mField0x358;
}

VERIFY(0x0225BD40, copyFloats358To368_0225BD40);
