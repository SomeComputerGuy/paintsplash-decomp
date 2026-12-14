#include "paintsplash.h"

struct Vec3u021E5D84 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Dest021E5D84 {
    u8 _pad0x30[0x30];
    Vec3u021E5D84 mFirst;
    Vec3u021E5D84 mSecond;
};

PAINTSPLASH_OFFSET(Dest021E5D84, mFirst, 0x30);
PAINTSPLASH_OFFSET(Dest021E5D84, mSecond, 0x3C);

static void copyTwoVec3IntoFields021E5D84(Dest021E5D84* self, Vec3u021E5D84* first, Vec3u021E5D84* second)
{
    PAINTSPLASH_FUNC(0x021E5D84, void, self, first, second);
    self->mFirst.mX = first->mX; self->mFirst.mY = first->mY; self->mFirst.mZ = first->mZ; self->mSecond.mX = second->mX; self->mSecond.mY = second->mY; self->mSecond.mZ = second->mZ;
}

VERIFY(0x021E5D84, copyTwoVec3IntoFields021E5D84);
