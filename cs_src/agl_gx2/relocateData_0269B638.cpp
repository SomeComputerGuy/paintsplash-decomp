#include "paintsplash.h"

struct UniformFixup0269B638 {
    u8 _pad0x1;
    be<u8> mExtraOffset;
    be<u16> mDataOffset;
    u8 _pad0xE[0xA];
    be<u16> mTarget;
};

struct UniformResource0269B638 {
    u8 _pad0x12[0x12];
    be<u16> mBitCount;
    u8 _pad0x34[0x20];
    be<u32> mFixups;
};

struct UniformBuffer0269B638 {
    gptr<UniformResource0269B638> mResource;
    u8 _pad0x28[0x24];
    be<u32> mData;
};

PAINTSPLASH_OFFSET(UniformResource0269B638, mBitCount, 0x12);
PAINTSPLASH_OFFSET(UniformResource0269B638, mFixups, 0x34);
PAINTSPLASH_OFFSET(UniformBuffer0269B638, mResource, 0x0);
PAINTSPLASH_OFFSET(UniformBuffer0269B638, mData, 0x28);

static void relocateData0269B638(UniformBuffer0269B638* self)
{
    PAINTSPLASH_FUNC(0x0269B638, void, self);
    UniformResource0269B638* resource = self->mResource.get();
    u32 count = resource->mBitCount;
    for (u32 index = 0; index < count; ++index) {
        u32 fixups = resource->mFixups.get();
        u32 entryBase = fixups ? gabi::ea(resource) + 0x34 + fixups : 0;
        UniformFixup0269B638* entry = gabi::at<UniformFixup0269B638>(entryBase + index * 0x14);
        u32 target = entry->mTarget.get();
        if (target != index) {
            u32 offset = entry->mDataOffset.get(), extra = entry->mExtraOffset.get(), data = self->mData.get(), fixupsAgain = resource->mFixups.get();
            u32 targetBase = fixupsAgain ? gabi::ea(resource) + 0x34 + fixupsAgain : 0;
            UniformFixup0269B638* targetEntry = gabi::at<UniformFixup0269B638>(targetBase + target * 0x14);
            u16 targetOffset = targetEntry->mDataOffset.get();
            *gabi::at<gptr<u8>>(data + offset + extra - 4) = gabi::at<u8>(data + targetOffset);
        }
        resource = self->mResource.get();
    }
}

VERIFY(0x0269B638, relocateData0269B638);
