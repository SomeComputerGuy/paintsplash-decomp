#include "paintsplash.h"
#include "Class_1002E1D0.h"
#include "g_globals.h"

static void release022AE70C(Class_1002E1D0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022AE70C, void, self, flag);
    if (self == nullptr) {
        return;
    }
    u32 linked = (self->field_0x70 = 0x1002E1D0u, self->field_0x6C);
    if (linked != 0) {
        gabi::call<void>(0x02287330, g_100B497C.get(), linked);
        self->field_0x6C = 0;
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022AE70C, release022AE70C);
