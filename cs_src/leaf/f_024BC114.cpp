#include "paintsplash.h"
#include "Class_024BC114.h"
#include "g_globals.h"

static void f_024BC114(Class_024BC114* self, u32 a4, u32 a5)
{
    PAINTSPLASH_FUNC(0x024BC114, void, self, a4, a5);
    u32 field0x0 = self->field_0x0.get(), field0x4 = self->field_0x4.get();
    if ((field0x0 | field0x4) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40u, gabi::ea(self)) == 0) {
        return;
    }
    u32 prev = gabi::call<u32>(0x02414A40u, gabi::ea(self));
    u32 r = gabi::call<u32>(0x02134D2Cu, prev);
    gabi::call<void>(0x0215C678u, r, a4, a5);
    u32 g = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(g + 0x14u, 1u);
}

VERIFY(0x024BC114, f_024BC114);
