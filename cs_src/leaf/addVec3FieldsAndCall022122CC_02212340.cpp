#include "paintsplash.h"

struct Vec3u02212340 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Dest02212340 {
    u8 _pad0x104[0x104];
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

PAINTSPLASH_OFFSET(Dest02212340, mX, 0x104);
PAINTSPLASH_OFFSET(Dest02212340, mY, 0x108);
PAINTSPLASH_OFFSET(Dest02212340, mZ, 0x10C);

static void addVec3FieldsAndCall022122CC02212340(Dest02212340* self, Vec3u02212340* vec)
{
    PAINTSPLASH_FUNC(0x02212340, void, self, vec);
    self->mX += vec->mX; self->mY += vec->mY; self->mZ += vec->mZ;
    gabi::call<void>(0x022122CC, self);
}

VERIFY(0x02212340, addVec3FieldsAndCall022122CC02212340);
