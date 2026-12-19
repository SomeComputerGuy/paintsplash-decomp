#include "paintsplash.h"
#include "Class_024BB63C.h"
#include "g_globals.h"

static void f_024BB63C(Class_024BB63C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024BB63C, void, self, arg);
    if ((self->field_0x0 | self->field_0x4) == 0) {
        return;
    }
    if ((s32)gabi::call<u32>(0x02414A40u, self) == 0) {
        return;
    }
    u32 prev = gabi::call<u32>(0x02414A40u, self);
    u32 r = gabi::call<u32>(0x02134D2Cu, prev);
    u32 r2 = gabi::call<u32>(0x0211E564u, arg);
    gabi::call<void>(0x0215BF1Cu, r, r2);
    u32 after = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(after + 0x14u, 1u);
}

VERIFY(0x024BB63C, f_024BB63C);
