#include "paintsplash.h"
#include "Class_021C1FE8.h"
#include "g_globals.h"

static void initField0x30ACFromGlobal_021C1FE8(Class_021C1FE8* self)
{
    PAINTSPLASH_FUNC(0x021C1FE8, void, self);
    self->field_0x30B0 = 0; self->field_0x30AC = g_10021370.get();
}

VERIFY(0x021C1FE8, initField0x30ACFromGlobal_021C1FE8);
