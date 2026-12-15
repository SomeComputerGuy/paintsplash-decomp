#include "paintsplash.h"

struct UniformFixup0269B8AC {
    u8 _pad0x4[0x4];
    be<s32> mFlags;
    u8 _pad0x8[0xC];
};

struct UniformDescriptor0269B8AC {
    u8 _pad0x12[0x12];
    be<u16> mBitCount;
    u8 _pad0x14[0x20];
    be<s32> mFixupBase;
};

struct UniformBuffer0269B8AC {
    gptr<UniformDescriptor0269B8AC> mResource;
    be<u16> mFlags;
    u8 _pad0x6[0x6];
    gptr<u32> mDirty;
};

PAINTSPLASH_OFFSET(UniformDescriptor0269B8AC, mBitCount, 0x12);
PAINTSPLASH_OFFSET(UniformDescriptor0269B8AC, mFixupBase, 0x34);
PAINTSPLASH_OFFSET(UniformBuffer0269B8AC, mResource, 0x0);
PAINTSPLASH_OFFSET(UniformBuffer0269B8AC, mFlags, 0x4);
PAINTSPLASH_OFFSET(UniformBuffer0269B8AC, mDirty, 0xC);

static void rebuildDirty_0269B8AC(UniformBuffer0269B8AC* self)
{
    PAINTSPLASH_FUNC(0x0269B8AC, void, self);
    UniformDescriptor0269B8AC* resource = self->mResource.get();
    u32 remaining = resource->mBitCount;
    u32 groups = (remaining + 31) >> 5;
    gabi::call<void*>(0xC0004898, self->mDirty.get(), 0u, groups * 4);
    if (groups != 0) {
        u32 groupsLeft = groups, first = 0;
        u32 byteOffset = 0;
        while (true) {
            u32 count = remaining < 32 ? remaining : 32, mask = 0; UniformDescriptor0269B8AC* groupResource = self->mResource.get(); s32 baseOffset = groupResource->mFixupBase; u32 base = baseOffset == 0 ? 0u : gabi::ea(groupResource) + 0x34u + u32(baseOffset);
            for (u32 bit = 0; bit < count; ++bit) {
                if (s32(*gabi::at<be<s32>>(base + (first + bit) * 0x14 + 0x4)) >= 0) mask |= 1u << bit;
            }
            *gabi::at<be<u32>>(gabi::ea(self->mDirty.get()) + byteOffset) = mask;
            first += 32, remaining -= 32, byteOffset += 4, --groupsLeft;
            if (groupsLeft == 0) break;
        }
    }
    self->mFlags = u16(self->mFlags | 4);
}

VERIFY(0x0269B8AC, rebuildDirty_0269B8AC);
