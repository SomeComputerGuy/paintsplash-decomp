#include "paintsplash.h"

struct Object0217429C {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object0217429C, mVtable, 0x4);

static void setVtableAndInit_0217429C(Object0217429C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0217429C, void, self, flags);
    if (self != nullptr) {
        self->mVtable = 0x1001C9D8u;
        gabi::call<void>(0x0217428C, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0217429C, setVtableAndInit_0217429C);
