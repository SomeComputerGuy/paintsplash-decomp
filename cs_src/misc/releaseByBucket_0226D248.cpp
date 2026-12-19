#include "paintsplash.h"
#include "Class_0226BF4C.h"

static u32 releaseByBucket0226D248(Class_0226BF4C* self)
{
    PAINTSPLASH_FUNC(0x0226D248, u32, self);
    u32 combined = (u32)self->field_0x0 | (u32)self->field_0x4;
    u32 count = combined != 0 ? (u32)__builtin_clz(combined) : 32u;
    u32 bucket = ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
    if (bucket == 0) {
        u32 queried = gabi::call<u32>(0x02414A40, self);
        if (queried != 0 && *gabi::at<be<u32>>(queried) != 0 &&
            *gabi::at<be<u32>>(queried + 0x14u) == (u32)self->field_0x8) {
            u32 held = self->field_0x128;
            if (held != 0) {
                gabi::call<void>(0x02380AD0, held, 0u);
                gabi::call<void>(0x023878B4, (u32)self->field_0x128, 0u);
            }
        }
    }
    u32 held = self->field_0x128;
    if (held != 0)
        gabi::call<void>(0x023878A8, held);
    u32 result = gabi::call<u32>(0x0226BF60, self);
    self->field_0x128 = 0;
    return result;
}

VERIFY(0x0226D248, releaseByBucket0226D248);
