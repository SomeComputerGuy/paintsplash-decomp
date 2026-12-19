#include "paintsplash.h"
#include "g_globals.h"

struct Object025EC824 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u8> mField0x10;
    u8 _pad0x11[0x190C - 0x11];
    be<u32> mField0x190C;
    be<u32> mField0x1910;
    u8 _pad0x1914[0x1A24 - 0x1914];
    be<u32> mField0x1A24;
};

PAINTSPLASH_OFFSET(Object025EC824, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object025EC824, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object025EC824, mField0x8, 8);
PAINTSPLASH_OFFSET(Object025EC824, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object025EC824, mField0x190C, 0x190C);
PAINTSPLASH_OFFSET(Object025EC824, mField0x1910, 0x1910);
PAINTSPLASH_OFFSET(Object025EC824, mField0x1A24, 0x1A24);

static void destroy025EC824(Object025EC824* self)
{
    PAINTSPLASH_FUNC(0x025EC824, void, self);
    gabi::call<void>(0x025EC7E8u, self->mField0x1A24.get()); u32 field0x8 = self->mField0x8;
    if (field0x8 != 0u) {
        gabi::call<void>(0x0262D82Cu, self->mField0x0.get(), field0x8); gabi::call<void>(0x02377884u, self->mField0x8.get()); self->mField0x8 = 0;
    }
    if (self->mField0x4.get() != 0u) {
        u32 func = gabi::load<u32>(gabi::load<u32>(self->mField0x4.get() + 0x2B4u) + 0x34u);
        if (field0x8 == 0u) { gabi::call_ptr<void>(func, self->mField0x4.get(), field0x8); } else { gabi::call_ptr<void>(func, self->mField0x4.get()); }
        self->mField0x4 = 0;
    }
    if (self->mField0x0.get() != 0u) {
        gabi::call<void>(0x0262E920u, g_100B5F74.get(), self->mField0x0.get()); self->mField0x0 = 0;
    }
    self->mField0x10 = 0; self->mField0x190C = 0; self->mField0x1910 = 14;
}

VERIFY(0x025EC824, destroy025EC824);
