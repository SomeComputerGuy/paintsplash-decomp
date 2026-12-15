#include "paintsplash.h"

struct Object02170BAC {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02170BAC, mVtable, 0x4);

static void setVtableAndInit_02170BAC(Object02170BAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02170BAC, void, self, flags);
    if (self != nullptr) {
        self->mVtable = 0x1001C6ECu;
        gabi::call<void>(0x02170B9C, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x02170BAC, setVtableAndInit_02170BAC);
