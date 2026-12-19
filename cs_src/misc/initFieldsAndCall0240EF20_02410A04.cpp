#include "paintsplash.h"
#include "Class_02410A28.h"
#include "g_globals.h"

static void initFieldsAndCall0240EF20_02410A04(Class_02410A28* self)
{
    PAINTSPLASH_FUNC(0x02410A04, void, self);
    f32 value = g_10043944.get(); self->field_0x304 = value; self->field_0x300 = 1; self->field_0x2FC += 1; gabi::call<void>(0x0240EF20, self, value);
}

VERIFY(0x02410A04, initFieldsAndCall0240EF20_02410A04);
