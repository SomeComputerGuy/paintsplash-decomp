#include "paintsplash.h"

struct Object021732A8 {
    u8 _pad0x0[0x4];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object021732A8, mVtable, 0x4);

static void setVtableAndInit_021732A8(Object021732A8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021732A8, void, self, flags);
    if (self != nullptr) {
        self->mVtable = 0x1001C8C8u;
        gabi::call<void>(0x02173298, self);
        gabi::call<void>(0x0216C8E8, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x021732A8, setVtableAndInit_021732A8);
