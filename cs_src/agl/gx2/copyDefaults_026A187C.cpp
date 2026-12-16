#include "paintsplash.h"

struct PoseBoneDescriptor026A187C {
    u8 _pad0x14[0x14];
    be<f32> mScale[3];
    be<f32> mRotation[4];
    be<f32> mTranslation[3];
};

struct TransformResult026A187C {
    be<u32> mFlags;
    be<f32> mScale[3];
    be<f32> mTranslation[3];
    u8 _pad0x1C[0x4];
    be<f32> mRotation[4];
};

struct TransformTrack026A187C {
    be<u32> mFlags;
    u8 _pad0x4[0x10];
    be<s32> mDefaultsOffset;
};

PAINTSPLASH_OFFSET(TransformTrack026A187C, mDefaultsOffset, 0x14);
PAINTSPLASH_OFFSET(PoseBoneDescriptor026A187C, mScale, 0x14);
PAINTSPLASH_OFFSET(PoseBoneDescriptor026A187C, mRotation, 0x20);
PAINTSPLASH_OFFSET(PoseBoneDescriptor026A187C, mTranslation, 0x30);
PAINTSPLASH_OFFSET(TransformResult026A187C, mScale, 0x4);
PAINTSPLASH_OFFSET(TransformResult026A187C, mTranslation, 0x10);
PAINTSPLASH_OFFSET(TransformResult026A187C, mRotation, 0x20);

static void copyDefaults_026A187C(TransformTrack026A187C* self, TransformResult026A187C* output, PoseBoneDescriptor026A187C* rest)
{
    PAINTSPLASH_FUNC(0x026A187C, void, self, output, rest);
    u32 flags = self->mFlags;
    s32 defaultsOffset = s32(flags & 0u) + s32(self->mDefaultsOffset);
    u32 cursor = defaultsOffset == 0 ? 0u : gabi::ea(self) + 0x14u + u32(defaultsOffset);
    const be<f32>* scale, *rotation, *translation;
    if (flags & 8) { scale = gabi::at<const be<f32>>(cursor), cursor += 12; } else { scale = rest != nullptr ? reinterpret_cast<const be<f32>*>(&rest->mScale[0]) : gabi::at<const be<f32>>(0x1009EE44u); }
    for (u32 index = 0; index < 3; ++index) output->mScale[index] = f32(scale[index]);
    if (flags & 0x10) { rotation = gabi::at<const be<f32>>(cursor), cursor += 16; for (u32 index = 0; index < 4; ++index) output->mRotation[index] = f32(rotation[index]); } else { rotation = rest != nullptr ? reinterpret_cast<const be<f32>*>(&rest->mRotation[0]) : gabi::at<const be<f32>>(0x1009EE34u); for (u32 index = 0; index < 4; ++index) output->mRotation[index] = f32(rotation[index]); }
    if (flags & 0x20) { translation = gabi::at<const be<f32>>(cursor); for (u32 index = 0; index < 3; ++index) output->mTranslation[index] = f32(translation[index]); } else { translation = rest != nullptr ? reinterpret_cast<const be<f32>*>(&rest->mTranslation[0]) : gabi::at<const be<f32>>(0x1009EE34u); for (u32 index = 0; index < 3; ++index) output->mTranslation[index] = f32(translation[index]); }
    output->mFlags = flags & 0x0F800000u;
}

VERIFY(0x026A187C, copyDefaults_026A187C);
