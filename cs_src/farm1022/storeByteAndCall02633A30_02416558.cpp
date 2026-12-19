#include "paintsplash.h"
#include "Class_024159EC.h"
#include "g_globals.h"

static void storeByteAndCall_02416558(Class_024159EC* self, u32 value, s32 flag)
{
    PAINTSPLASH_FUNC(0x02416558, void, self, value, flag);
    self->field_0x1F5 = (u8)value; if (flag == 0) return; u32 selector = (value == 0) ? 0x10044034u : 0x10044018u; f32 factor = g_10043ED0.get(); u32 global = g_10092A74.get();
    gabi::tail_ptr<void>(0x02633A30u, gabi::ea(self) + 0xF8u, 0x10044028u, 0x10044010u, selector, global, 0u, 0u, 0xFFFFFFFFu, factor);
}

VERIFY(0x02416558, storeByteAndCall_02416558);
