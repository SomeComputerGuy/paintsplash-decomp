#include "paintsplash.h"
#include "Class_02138EF0.h"
#include "g_globals.h"

static void call025BF134WithGlobalObjectIfField0x10CSet_02138EF0(Class_02138EF0* self)
{
    PAINTSPLASH_FUNC(0x02138EF0, void, self);
    if (self->field_0x10C == 0) return;
    gabi::call<void>(0x025BF134, gabi::load<u32>(g_100B5F2C.get() + 0x358u));
}

VERIFY(0x02138EF0, call025BF134WithGlobalObjectIfField0x10CSet_02138EF0);
