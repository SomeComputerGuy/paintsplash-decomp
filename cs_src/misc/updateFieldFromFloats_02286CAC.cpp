#include "paintsplash.h"
#include "Class_022732FC.h"
#include "g_globals.h"

static void updateFieldFromFloats_02286CAC(Class_022732FC* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02286CAC, void, self, first, second, third);
    f32 squared = gabi::fmuls_ppc(second, second);
    f32 summed = gabi::fmadds(first, first, squared);
    f32 combined = gabi::fmadds(third, third, summed);
    f32 length = gabi::call<f32>(0x0274C924, combined);
    self->field_0x50 = gabi::fmadds(length, g_1002AE40.get(), g_1002AE44.get());
}

VERIFY(0x02286CAC, updateFieldFromFloats_02286CAC);
