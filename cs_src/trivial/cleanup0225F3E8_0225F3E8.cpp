#include "paintsplash.h"
#include "Class_1002A810.h"
#include "g_globals.h"

static void cleanup0225F3E8(Class_1002A810* self)
{
    PAINTSPLASH_FUNC(0x0225F3E8, void, self);
    u32 linked = self->field_0x898;
    if (linked != 0) {
        gabi::call<void>(0x02287330, g_100B497C.get(), linked);
    }
    u32 first = self->field_0x3B0;
    if (first != 0) {
        gabi::call<void>(0x0241406C, first);
        self->field_0x3B0 = 0;
    }
    u32 second = self->field_0x3B4;
    if (second != 0) {
        gabi::call<void>(0x0241406C, second);
        self->field_0x3B4 = 0;
    }
}

VERIFY(0x0225F3E8, cleanup0225F3E8);
