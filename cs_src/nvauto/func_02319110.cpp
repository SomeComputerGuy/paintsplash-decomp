#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02319110(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02319110, f32, farg0);
    f32 temp_f11;

    temp_f11 = gabi::fmsubs(gabi::load<f32>(g_100B5F30.get() + 0x88), g_1003728C.get(), g_10037290.get());
    if (farg0 == g_10037294.get() || farg0 == g_10037298.get()) {
        return (f32)gabi::fmadd(g_100372A0.get(), (f64)temp_f11, (f64)farg0);
    }
    if (farg0 == g_100372A8.get() || farg0 == g_100372AC.get()) {
        return (f32)gabi::fmadd(g_100372B0.get(), (f64)temp_f11, (f64)farg0);
    }
    if (farg0 == g_100372B8.get() || farg0 == g_100372BC.get()) {
        return (f32)gabi::fmadd(g_100372C0.get(), (f64)temp_f11, (f64)farg0);
    }
    return farg0;
}

VERIFY(0x02319110, func_02319110);
