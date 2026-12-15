#include "paintsplash.h"

struct Object021731AC {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object021731AC, mVtable, 0x4);

static void setVtableAndInit_021731AC(Object021731AC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021731AC, void, self, flags);
    if (self != nullptr) {
        self->mVtable = 0x1001C748u;
        gabi::call<void>(0x0217319C, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x021731AC, setVtableAndInit_021731AC);
