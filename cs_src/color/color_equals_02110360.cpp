#include "paintsplash.h"

struct ColorChannels020 {
    be<f32> r;
    be<f32> g;
    be<f32> b;
    be<f32> a;
};

static bool colorEquals_02110360(ColorChannels020* self, ColorChannels020* other)
{
    PAINTSPLASH_FUNC(0x02110360, bool, self, other);
    return self->r == other->r && self->g == other->g && self->b == other->b && self->a == other->a;
}

VERIFY(0x02110360, colorEquals_02110360);
