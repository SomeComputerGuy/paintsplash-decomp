#include "paintsplash.h"

struct Object0216D0A0 {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object0216D0A0, mVtable, 0x4);

static void setVtableAndInit_0216D0A0(Object0216D0A0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0216D0A0, void, self, flags);
    if (self != nullptr) {
        self->mVtable = 0x1001C338u;
        gabi::call<void>(0x0216D090, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0216D0A0, setVtableAndInit_0216D0A0);
