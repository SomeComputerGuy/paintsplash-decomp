#include "paintsplash.h"
#include "Class_02425D88.h"

static void updateFlags_02425D88(Class_02425D88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02425D88, void, self, flags);
    f32 total = gabi::fadds_ppc((f32)self->field_0x2C, (f32)self->field_0xA4); f32 limit = *gabi::at<be<f32>>(0x100464D4);
    if (total > limit) {
        self->field_0x104 = (u32)self->field_0x104 | (flags & 2u);
    } else if (total < limit) {
        self->field_0x104 = (u32)self->field_0x104 | (flags & 4u);
    }
}

VERIFY(0x02425D88, updateFlags_02425D88);
