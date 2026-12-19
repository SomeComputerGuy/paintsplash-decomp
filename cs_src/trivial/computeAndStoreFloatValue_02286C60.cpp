#include "paintsplash.h"
#include "Class_022732FC.h"
#include "g_globals.h"

static void computeAndStoreFloatValue_02286C60(Class_022732FC* object, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02286C60, void, object, firstValue, secondValue);
    f32 squared = gabi::fmuls_ppc(secondValue, secondValue);
    f32 accumulated = gabi::fmadds(firstValue, firstValue, squared);
    accumulated = gabi::call<f32>(0x0274C924, accumulated);
    f32 result = gabi::fmadds(accumulated, g_1002AE40.get(), g_1002AE44.get());
    object->field_0x50 = result;
}

VERIFY(0x02286C60, computeAndStoreFloatValue_02286C60);
