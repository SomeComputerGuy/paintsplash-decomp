#include "paintsplash.h"
#include "Class_026DEA08.h"

static void f_026DEA08(Class_026DEA08* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026DEA08, void, self, flag);
    if (gabi::ea(self) == 0) {
        return;
    }
    u32 idx = 0;
    if ((s32)idx < (s32)self->field_0x368.get()) {
        u32 cur = gabi::ea(self);
        u32 limit;
        do {
            gabi::call<void>(0x026DC2E0u, cur);
            limit = self->field_0x368.get(), idx += 1u, cur += 0x1B4u;
        } while ((s32)idx < (s32)limit);
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406Cu, gabi::ea(self));
    }
}

VERIFY(0x026DEA08, f_026DEA08);
