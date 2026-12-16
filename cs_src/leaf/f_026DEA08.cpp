#include "paintsplash.h"

static void f_026DEA08(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026DEA08, void, self, flag);
    if (self == 0) {
        return;
    }
    u32 idx = 0;
    if ((s32)idx < (s32)gabi::load<u32>(self + 0x368u)) {
        u32 cur = self;
        u32 limit;
        do {
            gabi::call<void>(0x026DC2E0u, cur);
            limit = gabi::load<u32>(self + 0x368u), idx += 1u, cur += 0x1B4u;
        } while ((s32)idx < (s32)limit);
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x026DEA08, f_026DEA08);
