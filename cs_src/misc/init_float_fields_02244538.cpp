#include "paintsplash.h"
#include "Class_02244538.h"

static void initFloatFields02244538(Class_02244538* self)
{
    PAINTSPLASH_FUNC(0x02244538, void, self);
    f32 common = *gabi::at<be<f32>>(0x10028D10), valueB = *gabi::at<be<f32>>(0x100B4804), valueC = *gabi::at<be<f32>>(0x100B4808), valueD = *gabi::at<be<f32>>(0x100B480C);
    self->field_0xC = common, self->field_0x10 = common, self->field_0x4 = common, self->field_0x8 = common, self->field_0x14 = common, self->field_0x18 = valueB, self->field_0x1C = valueC, self->field_0x24 = common, self->field_0x20 = valueD, self->field_0x28 = common, self->field_0x2C = common, self->field_0x30 = common;
}

VERIFY(0x02244538, initFloatFields02244538);
