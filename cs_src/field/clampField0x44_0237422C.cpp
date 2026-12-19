#include "paintsplash.h"
#include "Class_0237422C.h"
#include "g_globals.h"

static void clampField0x44_0237422C(Class_0237422C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0237422C, void, self, value);
    f32 result = g_1003B190.get();
    if (value < result) {
        result = value >= 0.0f ? value : g_1003B108.get();
    }
    self->field_0x44 = result;
}

VERIFY(0x0237422C, clampField0x44_0237422C);
