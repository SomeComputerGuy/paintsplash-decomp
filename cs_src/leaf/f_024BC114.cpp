#include "paintsplash.h"

static void f_024BC114(u32 self, u32 a4, u32 a5)
{
    PAINTSPLASH_FUNC(0x024BC114, void, self, a4, a5);
    u32 field0x0 = gabi::load<u32>(self), field0x4 = gabi::load<u32>(self + 4u);
    if ((field0x0 | field0x4) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40u, self) == 0) {
        return;
    }
    u32 prev = gabi::call<u32>(0x02414A40u, self);
    u32 r = gabi::call<u32>(0x02134D2Cu, prev);
    gabi::call<void>(0x0215C678u, r, a4, a5);
    u32 g = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(g + 0x14u, 1u);
}

VERIFY(0x024BC114, f_024BC114);
