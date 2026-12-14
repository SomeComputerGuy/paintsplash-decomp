#include "paintsplash.h"

struct Owner02657EC4 {
    u8 _opaque;
};

static void loadGlobal10094C8CAndTail02657E50_02657EC4(Owner02657EC4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02657EC4, void, self, value);
    f32 second = *gabi::at<be<f32>>(0x10094C8Cu);
    gabi::call<void>(0x02657E50, self, value, second);
}

VERIFY(0x02657EC4, loadGlobal10094C8CAndTail02657E50_02657EC4);
