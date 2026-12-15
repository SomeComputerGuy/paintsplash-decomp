#include "paintsplash.h"

struct Object02174C44 {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02174C44, mVtable, 0x4);

static void setVtableAndInit_02174C44(Object02174C44* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02174C44, void, self, flags);
    if (self != nullptr) {
        self->mVtable = 0x1001CA80u;
        gabi::call<void>(0x02174BE8, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x02174C44, setVtableAndInit_02174C44);
