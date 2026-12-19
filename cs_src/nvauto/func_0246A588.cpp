#include "paintsplash.h"
#include "Class_0246A588.h"

static f32 func_0246A588(Class_0246A588* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246A588, f32, arg0, arg1);
    return gabi::fmadds(arg0->field_0x8.get(), gabi::load<f32>(arg1 + 8), gabi::fmadds(arg0->field_0x0.get(), gabi::load<f32>(arg1), gabi::fmuls_ppc(arg0->field_0x4.get(), gabi::load<f32>(arg1 + 4))));
}

VERIFY(0x0246A588, func_0246A588);
