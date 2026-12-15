#include "paintsplash.h"

struct Object02114F24 {
    u8 _pad0xC[0xC];
    be<u32> mVtable0xC;
};

PAINTSPLASH_OFFSET(Object02114F24, mVtable0xC, 0xC);

static u32 destroyObject_02114F24(Object02114F24* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02114F24, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self != nullptr) {
        self->mVtable0xC = 0x1001634Cu;
        result = gabi::call<u32>(0x02114EB8u, self);
        if ((flag & 1u) != 0) {
            result = gabi::call<u32>(0x0241406Cu, self);
        }
    }
    return result;
}

VERIFY(0x02114F24, destroyObject_02114F24);
