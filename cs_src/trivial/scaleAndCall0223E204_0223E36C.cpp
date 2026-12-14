#include "paintsplash.h"

struct Obj0223E36C {
    u8 _opaque;
};

static void scaleAndCall0223E204_0223E36C(Obj0223E36C* self, u32 value, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x0223E36C, void, self, value, f1, f2);
    f32 scaled = gabi::fmuls_ppc(*gabi::at<be<f32>>(0x10028C18u), f1);
    gabi::call<void>(0x0223E204, self, value, scaled, f2);
}

VERIFY(0x0223E36C, scaleAndCall0223E204_0223E36C);
