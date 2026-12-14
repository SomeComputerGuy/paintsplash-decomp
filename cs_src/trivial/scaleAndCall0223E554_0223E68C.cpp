#include "paintsplash.h"

struct Obj0223E68C {
    u8 _opaque;
};

static void scaleAndCall0223E554_0223E68C(Obj0223E68C* self, u32 value, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x0223E68C, void, self, value, f1, f2);
    f32 scaled = gabi::fmuls_ppc(*gabi::at<be<f32>>(0x10028C18u), f1);
    gabi::call<void>(0x0223E554, self, value, scaled, f2);
}

VERIFY(0x0223E68C, scaleAndCall0223E554_0223E68C);
