#include "paintsplash.h"
#include "Class_02366C74.h"
#include "g_globals.h"

static void copyFloatFieldsAndGlobal_02366C74(Class_02366C74* self, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02366C74, void, self, floatValue);
    gabi::store<f32>(gabi::ea(self) + 0x15Cu, self->field_0x164);
    gabi::store<f32>(gabi::ea(self) + 0x154u, g_10039D2C.get());
    gabi::store<f32>(gabi::ea(self) + 0x158u, floatValue);
    gabi::store<f32>(gabi::ea(self) + 0x160u, self->field_0x48);
}

VERIFY(0x02366C74, copyFloatFieldsAndGlobal_02366C74);
