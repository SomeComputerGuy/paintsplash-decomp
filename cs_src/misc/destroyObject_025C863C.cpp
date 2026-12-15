#include "paintsplash.h"

struct Object025C863C {
    u8 _pad0x2C0[0x2C0];
    be<u32> mVtable0x2C0;
};

PAINTSPLASH_OFFSET(Object025C863C, mVtable0x2C0, 0x2C0);

static u32 destroyObject_025C863C(Object025C863C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025C863C, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self != nullptr) {
        self->mVtable0x2C0 = 0x10088090u;
        result = gabi::call<u32>(0x025C8540u, self);
        if ((flag & 1u) != 0) {
            result = gabi::call<u32>(0x0241406Cu, self);
        }
    }
    return result;
}

VERIFY(0x025C863C, destroyObject_025C863C);
