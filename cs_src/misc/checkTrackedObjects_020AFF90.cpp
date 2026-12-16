#include "paintsplash.h"

struct TrackedHelper020AFF90 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct TrackedOwner020AFF90 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    u8 _pad0xA8[0xA8 - 0x40];
    be<u32> mField0xA8;
    u8 _pad0x12C[0x12C - 0xAC];
    be<u32> mField0x12C;
    u8 _pad0x140[0x140 - 0x130];
    be<u32> mField0x140;
    u8 _pad0x154[0x154 - 0x144];
    be<u32> mField0x154;
    u8 _pad0x168[0x168 - 0x158];
    be<u32> mField0x168;
};

PAINTSPLASH_OFFSET(TrackedHelper020AFF90, mField0x54, 0x54);
PAINTSPLASH_OFFSET(TrackedOwner020AFF90, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(TrackedOwner020AFF90, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(TrackedOwner020AFF90, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(TrackedOwner020AFF90, mField0x140, 0x140);
PAINTSPLASH_OFFSET(TrackedOwner020AFF90, mField0x154, 0x154);
PAINTSPLASH_OFFSET(TrackedOwner020AFF90, mField0x168, 0x168);

static s32 checkTrackedObjects_020AFF90(TrackedOwner020AFF90* self)
{
    PAINTSPLASH_FUNC(0x020AFF90, s32, self);
    if (self->mField0x3C != 0) return 0;
    if (gabi::call<s32>(0x020B4240, gabi::at<TrackedHelper020AFF90>(gabi::ea(self) + 0x4Cu)) != 0) return 0;
    if (self->mField0xA8 != 0) return 0;
    if (gabi::call<s32>(0x02049670, gabi::at<TrackedHelper020AFF90>(gabi::ea(self) + 0xCCu)) != 0) return 0;
    if (self->mField0x12C != 0 || self->mField0x140 != 0 || self->mField0x154 != 0 || self->mField0x168 != 0) return 0;
    return 1;
}

VERIFY(0x020AFF90, checkTrackedObjects_020AFF90);
