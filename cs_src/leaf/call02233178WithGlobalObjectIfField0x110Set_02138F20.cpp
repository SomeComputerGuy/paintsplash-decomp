#include "paintsplash.h"
#include "Class_02138F20.h"
#include "g_globals.h"

static void call02233178WithGlobalObjectIfField0x110Set_02138F20(Class_02138F20* self)
{
    PAINTSPLASH_FUNC(0x02138F20, void, self);
    u32 field = self->field_0x110;
    if (field == 0) return;
    gabi::call<void>(0x02233178, gabi::load<u32>(g_100B5F28.get() + 0x28u), field);
}

VERIFY(0x02138F20, call02233178WithGlobalObjectIfField0x110Set_02138F20);
