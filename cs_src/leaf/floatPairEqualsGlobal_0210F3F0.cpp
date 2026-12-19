#include "paintsplash.h"
#include "Class_0210F3F0.h"
#include "g_globals.h"

static u32 floatPairEqualsGlobal_0210F3F0(Class_0210F3F0* first)
{
    PAINTSPLASH_FUNC(0x0210F3F0, u32, first);
    f32 firstX = first->field_0x0, globalValue = g_100154C4.get(), firstY = first->field_0x4;
    return firstX == globalValue && firstY == globalValue ? 1u : 0u;
}

VERIFY(0x0210F3F0, floatPairEqualsGlobal_0210F3F0);
