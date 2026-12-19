#include "paintsplash.h"
#include "Class_02110100.h"
#include "g_globals.h"

static bool vec4EqualsConstants_02110100(Class_02110100* vector)
{
    PAINTSPLASH_FUNC(0x02110100, bool, vector);
    f32 firstLimit = g_100154C4.get(), secondLimit = g_1001395C.get();
    return vector->field_0x0 == firstLimit && vector->field_0x4 == firstLimit && vector->field_0x8 == firstLimit && vector->field_0xC == secondLimit;
}

VERIFY(0x02110100, vec4EqualsConstants_02110100);
