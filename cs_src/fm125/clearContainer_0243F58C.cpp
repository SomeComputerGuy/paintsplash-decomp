#include "paintsplash.h"

struct Obj0243F58C {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Obj0243F58C, mField0x78, 0x78);

static void clearContainer_0243F58C(Obj0243F58C* self)
{
    PAINTSPLASH_FUNC(0x0243F58C, void, self);
    u32 container = self->mField0x78;
    if (container == 0u) {
        return;
    }
    s32 i = 0;
    if (!(i < (s32)gabi::load<u32>(container + 4u))) {
        return;
    }
    u32 limit;
    do {
        gabi::call<void>(0x023584F0, container, 0u);
        f64 carried = gabi::cpu->f[1].ps0;
        gabi::call<void>(0x023584D0, container, 0u, carried);
        limit = gabi::load<u32>(container + 4u);
        i += 1;
    } while (i < (s32)limit);
}

VERIFY(0x0243F58C, clearContainer_0243F58C);
