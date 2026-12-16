#include "paintsplash.h"

struct Bone0269D86C {
    u8 _pad0x10[0x10];
    be<u32> mFlags0x10;
    u8 _pad0x40[0x40 - 0x14];
};

struct Pose0269D86C {
    u8 _pad0x8[8];
    gptr<Bone0269D86C> mBones0x8;
    u8 _pad0x2C[0x2C - 0xC];
    be<u16> mBoneCount0x2C;
};

struct ModelRuntime0269D86C {
    u8 _pad0x4[4];
    gptr<be<u32>> mBoneVisibility0x4;
    u8 _pad0x18[0x18 - 8];
    gptr<Pose0269D86C> mPose0x18;
};

PAINTSPLASH_OFFSET(Bone0269D86C, mFlags0x10, 0x10);
PAINTSPLASH_SIZE(Bone0269D86C, 0x40);
PAINTSPLASH_OFFSET(Pose0269D86C, mBones0x8, 0x8);
PAINTSPLASH_OFFSET(Pose0269D86C, mBoneCount0x2C, 0x2C);
PAINTSPLASH_OFFSET(ModelRuntime0269D86C, mBoneVisibility0x4, 0x4);
PAINTSPLASH_OFFSET(ModelRuntime0269D86C, mPose0x18, 0x18);

static void resetBoneVisibility_0269D86C(ModelRuntime0269D86C* self)
{
    PAINTSPLASH_FUNC(0x0269D86C, void, self);
    Pose0269D86C* pose = self->mPose0x18.get();
    u32 count = pose->mBoneCount0x2C;
    for (u32 index = 0; index < count; ++index) {
        be<u32>* target = self->mBoneVisibility0x4.get() + (index >> 5);
        u32 previous = *target;
        *target = (previous & ~(1u << (index & 31u))) | (((u32)self->mPose0x18.get()->mBones0x8.get()[index].mFlags0x10 & 1u) << (index & 31u));
    }
}

VERIFY(0x0269D86C, resetBoneVisibility_0269D86C);
