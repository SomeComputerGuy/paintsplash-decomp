#include "paintsplash.h"
#include "Class_02193128.h"

static u32 dispatchViaFields_02193128(Class_02193128* self)
{
    PAINTSPLASH_FUNC(0x02193128, u32, self);
    u32 base = self->field_0x4;
    if (base == 0) {
        return gabi::ea(self);
    }
    s32 index = self->field_0xA;
    if (index < 0) {
        return gabi::tail_ptr<u32>(self->field_0xC, base + (u32)(s32)self->field_0x8);
    }
    if (index > 0) {
        u32 target = base + (u32)(s32)self->field_0x8;
        u32 table = *gabi::at<be<u32>>(target + (u32)(s32)*gabi::at<be<s16>>(gabi::ea(self) + 0xEu));
        u32 entry = table + (((u32)index << 3) & 0xFFFFFFF8u);
        return gabi::tail_ptr<u32>(*gabi::at<be<u32>>(entry + 4), target);
    }
    return gabi::ea(self);
}

VERIFY(0x02193128, dispatchViaFields_02193128);
