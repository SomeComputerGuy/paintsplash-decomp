#include "paintsplash.h"

struct ColorChannels020 {
    be<f32> r;
    be<f32> g;
    be<f32> b;
    be<f32> a;
};

static bool isPresetColor_0211047C(ColorChannels020* self)
{
    PAINTSPLASH_FUNC(0x0211047C, bool, self);
    f32 first = *gabi::at<be<f32>>(0x1001395C), second = *gabi::at<be<f32>>(0x100154C4);
    return self->r == first && self->g == second && self->b == second && self->a == first;
}

VERIFY(0x0211047C, isPresetColor_0211047C);
