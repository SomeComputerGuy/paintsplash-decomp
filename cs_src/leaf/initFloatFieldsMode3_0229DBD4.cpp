#include "paintsplash.h"
#include "Class_0229DBD4.h"
#include "g_globals.h"

static void initFloatFieldsMode3_0229DBD4(Class_0229DBD4* self)
{
    PAINTSPLASH_FUNC(0x0229DBD4, void, self);
    self->field_0x54 = g_100B4BE8.get(), self->field_0x58 = g_1002C634.get(), gabi::call<void>(0x0229DBCC, self, 3u);
}

VERIFY(0x0229DBD4, initFloatFieldsMode3_0229DBD4);
