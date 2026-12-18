#include "paintsplash.h"

static f32 func_02319110(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02319110, f32, farg0);
    f32 temp_f11;

    temp_f11 = gabi::fmsubs(gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88), gabi::load<f32>(0x1003728Cu), gabi::load<f32>(0x10037290u));
    if (farg0 == gabi::load<f32>(0x10037294u) || farg0 == gabi::load<f32>(0x10037298u)) {
        return (f32)gabi::fmadd(gabi::load<f64>(0x100372A0u), (f64)temp_f11, (f64)farg0);
    }
    if (farg0 == gabi::load<f32>(0x100372A8u) || farg0 == gabi::load<f32>(0x100372ACu)) {
        return (f32)gabi::fmadd(gabi::load<f64>(0x100372B0u), (f64)temp_f11, (f64)farg0);
    }
    if (farg0 == gabi::load<f32>(0x100372B8u) || farg0 == gabi::load<f32>(0x100372BCu)) {
        return (f32)gabi::fmadd(gabi::load<f64>(0x100372C0u), (f64)temp_f11, (f64)farg0);
    }
    return farg0;
}

VERIFY(0x02319110, func_02319110);
