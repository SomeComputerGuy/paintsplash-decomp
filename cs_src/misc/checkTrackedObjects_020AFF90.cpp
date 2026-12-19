#include "paintsplash.h"
#include "Class_020AFF90.h"

struct TrackedHelper020AFF90 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(TrackedHelper020AFF90, mField0x54, 0x54);

static s32 checkTrackedObjects_020AFF90(Class_020AFF90* self)
{
    PAINTSPLASH_FUNC(0x020AFF90, s32, self);
    if (self->field_0x3C != 0) return 0;
    if (gabi::call<s32>(0x020B4240, gabi::at<TrackedHelper020AFF90>(gabi::ea(self) + 0x4Cu)) != 0) return 0;
    if (self->field_0xA8 != 0) return 0;
    if (gabi::call<s32>(0x02049670, gabi::at<TrackedHelper020AFF90>(gabi::ea(self) + 0xCCu)) != 0) return 0;
    if (self->field_0x12C != 0 || self->field_0x140 != 0 || self->field_0x154 != 0 || self->field_0x168 != 0) return 0;
    return 1;
}

VERIFY(0x020AFF90, checkTrackedObjects_020AFF90);
