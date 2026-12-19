#include "paintsplash.h"
#include "Class_024114AC.h"
#include "g_globals.h"

static void initByteFieldsAndFloat_024114AC(Class_024114AC* self)
{
    PAINTSPLASH_FUNC(0x024114AC, void, self);
    self->field_0x37C = 0; self->field_0x37D = 1; self->field_0x37E = 0; self->field_0x2E8 = g_10043944.get();
}

VERIFY(0x024114AC, initByteFieldsAndFloat_024114AC);
