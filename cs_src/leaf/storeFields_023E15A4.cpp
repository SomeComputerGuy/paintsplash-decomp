#include "paintsplash.h"

struct Object023E15A4 {
    u8 _pad0x48B415[0x48B415];
    be<u8> mField0x48B415;
    u8 _pad0x6[0x6];
    be<f32> mField0x48B41C;
    u8 _pad0x4[0x4];
    be<f32> mField0x48B424;
};

PAINTSPLASH_OFFSET(Object023E15A4, mField0x48B415, 0x48B415);
PAINTSPLASH_OFFSET(Object023E15A4, mField0x48B41C, 0x48B41C);
PAINTSPLASH_OFFSET(Object023E15A4, mField0x48B424, 0x48B424);

static void storeFields_023E15A4(Object023E15A4* self, u32 flags, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x023E15A4, void, self, flags, first, second);
    self->mField0x48B41C = first, self->mField0x48B424 = second, self->mField0x48B415 = (u8)flags;
}

VERIFY(0x023E15A4, storeFields_023E15A4);
