#include "paintsplash.h"
#include "Class_0229DE64.h"
#include "g_globals.h"

static void initFloatFieldsMode4_0229DE64(Class_0229DE64* self)
{
    PAINTSPLASH_FUNC(0x0229DE64, void, self);
    self->field_0x54 = g_100B4BEC.get(), self->field_0x58 = g_1002C634.get(), gabi::call<void>(0x0229DBCC, self, 4u);
}

VERIFY(0x0229DE64, initFloatFieldsMode4_0229DE64);
