#include "paintsplash.h"

struct Vec3Target023AE914 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct LinkedVec3023AE914 {
    u8 _pad0xAC[0xAC];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Vec3Source023AE914 {
    u8 _pad0x132[0x132];
    be<u8> mField0x132;
    u8 _pad0x144[0x144 - 0x133];
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    u8 _pad0x1C4[0x1C4 - 0x150];
    gptr<LinkedVec3023AE914> mLinked;
};

PAINTSPLASH_OFFSET(Vec3Source023AE914, mField0x132, 0x132);
PAINTSPLASH_OFFSET(Vec3Source023AE914, mX, 0x144);
PAINTSPLASH_OFFSET(Vec3Source023AE914, mLinked, 0x1C4);
PAINTSPLASH_OFFSET(LinkedVec3023AE914, mX, 0xAC);

static void copyVec3_023AE914(Vec3Target023AE914* output, Vec3Source023AE914* source)
{
    PAINTSPLASH_FUNC(0x023AE914, void, output, source);
    if (source->mField0x132 != 0) {
        f32 x = source->mX; f32 y = source->mY; f32 z = source->mZ;
        output->mX = x; output->mY = y; output->mZ = z;
        return;
    }
    LinkedVec3023AE914* linked = source->mLinked.get(); f32 x = linked->mX; f32 y = linked->mY; f32 z = linked->mZ;
    output->mX = x; output->mY = y; output->mZ = z;
}

VERIFY(0x023AE914, copyVec3_023AE914);
