#include "paintsplash.h"
#include "Class_02138ED4.h"
#include "g_globals.h"

static void call025BF070WithGlobalObjectIfField0x10CSet_02138ED4(Class_02138ED4* self)
{
    PAINTSPLASH_FUNC(0x02138ED4, void, self);
    u32 field = self->field_0x10C;
    if (field == 0) return;
    gabi::call<void>(0x025BF070, gabi::load<u32>(g_100B5F2C.get() + 0x358u), field);
}

VERIFY(0x02138ED4, call025BF070WithGlobalObjectIfField0x10CSet_02138ED4);
