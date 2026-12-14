#include "paintsplash.h"

struct Owner0226194C {
    u8 _opaque;
};

static void call022615CCWithGlobalFloat_0226194C(Owner0226194C* self)
{
    PAINTSPLASH_FUNC(0x0226194C, void, self);
    f32 value = *gabi::at<be<f32>>(0x1002A828u);
    gabi::call<void>(0x022615CC, self, 0u, value);
}

VERIFY(0x0226194C, call022615CCWithGlobalFloat_0226194C);
