#include "paintsplash.h"
#include "g_globals.h"

struct Vec0210E63C {
    be<f32> x;
    be<f32> y;
    be<f32> z;
    be<f32> w;
};

static void update0210E63C(Vec0210E63C* dest, Vec0210E63C* src)
{
    PAINTSPLASH_FUNC(0x0210E63C, void, dest, src);
    f32 ySq =
        gabi::fmuls_ppc((f32)src->y, (f32)src->y);
    f32 xSqPlus =
        gabi::fmadds((f32)src->x, (f32)src->x, ySq);
    f32 lengthSq =
        gabi::fmadds((f32)src->z, (f32)src->z, xSqPlus);
    f32 first =
        gabi::call<f32>(0x0274C924, lengthSq);
    f32 second =
        gabi::call<f32>(0x0274D2BC, first, (f32)src->w);
    f32 scale =
        first;
    f32 limit =
        g_100154C4.get();
    if (scale > limit) {
        scale =
            gabi::fdivs_ppc(second, first);
    }
    dest->x =
        gabi::fmuls_ppc(scale, (f32)src->x);
    dest->y =
        gabi::fmuls_ppc(scale, (f32)src->y);
    f32 srcZ =
        (f32)src->z;
    dest->w =
        limit;
    dest->z =
        gabi::fmuls_ppc(scale, srcZ);
}

VERIFY(0x0210E63C, update0210E63C);
