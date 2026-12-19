#include "paintsplash.h"
#include "Class_0236A344.h"
#include "g_globals.h"

static void storeFloatFieldsAndCall02369FE8WithGlobal_0236A344(Class_0236A344* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0236A344, void, self, first, second, third);
    self->field_0x74 = third; f32 global = g_1003A0E4.get(); self->field_0x6C = first; self->field_0x70 = second;
    gabi::call<void>(0x02369FE8u, self, global);
}

VERIFY(0x0236A344, storeFloatFieldsAndCall02369FE8WithGlobal_0236A344);
