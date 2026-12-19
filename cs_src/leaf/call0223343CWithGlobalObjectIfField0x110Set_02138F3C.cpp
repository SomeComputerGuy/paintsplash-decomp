#include "paintsplash.h"
#include "Class_02138F3C.h"
#include "g_globals.h"

static void call0223343CWithGlobalObjectIfField0x110Set_02138F3C(Class_02138F3C* self)
{
    PAINTSPLASH_FUNC(0x02138F3C, void, self);
    u32 field = self->field_0x110;
    if (field == 0) return;
    gabi::call<void>(0x0223343C, gabi::load<u32>(g_100B5F28.get() + 0x28u), field);
}

VERIFY(0x02138F3C, call0223343CWithGlobalObjectIfField0x110Set_02138F3C);
