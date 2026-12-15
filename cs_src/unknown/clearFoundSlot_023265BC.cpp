#include "paintsplash.h"

struct OpaqueObject_023265BC {
    u8 _opaque;
};

static void clearFoundSlot_023265BC(OpaqueObject_023265BC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023265BC, void, self, index);
    s32 found = (s32)gabi::call<u32>(0x0232654C, self, index);
    if (found < 0) {
        return;
    }
    u32 slotAddr = gabi::ea(self) + (u32)found * 4;
    u32 elem = gabi::load<u32>(slotAddr);
    if (elem == 0) {
        return;
    }
    gabi::call<void>(0x02325BC8, elem, 3);
    gabi::store<u32>(slotAddr, 0);
}

VERIFY(0x023265BC, clearFoundSlot_023265BC);
