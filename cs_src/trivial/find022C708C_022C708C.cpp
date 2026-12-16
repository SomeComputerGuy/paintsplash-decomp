#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj022C708C);

static u32 find022C708C(Obj022C708C* self)
{
    PAINTSPLASH_FUNC(0x022C708C, u32, self);
    u32 listHead = gabi::ea(self) + 0x34u;
    u32 iter = gabi::call<u32>(0x022504A0, listHead);
    if (iter == 0) {
        return 0;
    }
    for (;;) {
        if (gabi::call<u32>(0x022C37EC, gabi::load<u32>(iter + 4u)) == 0) {
            return 1;
        }
        iter = gabi::call<u32>(0x022504EC, listHead, iter);
        if (iter == 0) {
            return 0;
        }
    }
}

VERIFY(0x022C708C, find022C708C);
