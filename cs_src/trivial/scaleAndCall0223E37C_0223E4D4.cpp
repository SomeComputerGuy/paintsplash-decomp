#include "paintsplash.h"

struct Obj0223E4D4 {
    u8 _opaque;
};

static void scaleAndCall0223E37C_0223E4D4(Obj0223E4D4* self, u32 value, u32 extraValue, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x0223E4D4, void, self, value, extraValue, f1, f2);
    f32 scaled = gabi::fmuls_ppc(*gabi::at<be<f32>>(0x10028C18u), f1);
    gabi::call<void>(0x0223E37C, self, value, extraValue, scaled, f2);
}

VERIFY(0x0223E4D4, scaleAndCall0223E37C_0223E4D4);
