#include "paintsplash.h"

static void func_0210A698(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7)
{
    PAINTSPLASH_FUNC(0x0210A698, void, arg0, farg0, farg1, farg2, farg3, farg4, farg5, farg6, farg7);
    u32 entrySp = gabi::cpu->r[1];
    gabi::store<f32>(entrySp + 0x8, (f32)gabi::load<f64>(entrySp + 0x8));
    gabi::store<f32>(entrySp + 0x10, (f32)gabi::load<f64>(entrySp + 0x10));
    gabi::store<f32>(entrySp + 0x18, (f32)gabi::load<f64>(entrySp + 0x18));
    gabi::store<f32>(entrySp + 0x40, (f32)gabi::load<f64>(entrySp + 0x40));
    gabi::store<f32>(entrySp + 0x30, (f32)gabi::load<f64>(entrySp + 0x30));
    gabi::store<f32>(entrySp + 0x20, (f32)gabi::load<f64>(entrySp + 0x20));
    gabi::store<f32>(entrySp + 0x38, (f32)gabi::load<f64>(entrySp + 0x38));
    gabi::store<f32>(entrySp + 0x28, (f32)gabi::load<f64>(entrySp + 0x28));
    if (arg0 != 0) {
        gabi::store<f32>(arg0 + 8, farg2);
        gabi::store<f32>(arg0 + 0x30, gabi::load<f32>(entrySp + 0x28));
        gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(entrySp + 0x8));
        gabi::store<f32>(arg0 + 0x2C, gabi::load<f32>(entrySp + 0x20));
        gabi::store<f32>(arg0 + 0x28, gabi::load<f32>(entrySp + 0x18));
        gabi::store<f32>(arg0 + 0xC, farg3); gabi::store<f32>(arg0, farg0);
        gabi::store<f32>(arg0 + 0x38, gabi::load<f32>(entrySp + 0x38));
        gabi::store<f32>(arg0 + 0x24, gabi::load<f32>(entrySp + 0x10));
        gabi::store<f32>(arg0 + 0x18, farg6);
        gabi::store<f32>(arg0 + 0x3C, gabi::load<f32>(entrySp + 0x40));
        gabi::store<f32>(arg0 + 0x34, gabi::load<f32>(entrySp + 0x30));
        gabi::store<f32>(arg0 + 0x1C, farg7); gabi::store<f32>(arg0 + 4, farg1); gabi::store<f32>(arg0 + 0x14, farg5); gabi::store<f32>(arg0 + 0x10, farg4);
    }
}

VERIFY(0x0210A698, func_0210A698);
