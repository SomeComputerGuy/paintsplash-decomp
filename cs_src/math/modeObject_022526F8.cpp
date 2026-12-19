#include "paintsplash.h"
#include "Class_022526F8.h"
#include "g_globals.h"

static void updateModeObject_022526F8(Class_022526F8* self)
{
    PAINTSPLASH_FUNC(0x022526F8, void, self);
    u32 mode = self->field_0x0;
    self->field_0x38 = g_10029F64.get(), mode == 3 ? gabi::call<void>(0x02251E68u, self, (u32)self->field_0x4) : (void)0;
}

VERIFY(0x022526F8, updateModeObject_022526F8);
