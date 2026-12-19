#include "paintsplash.h"
#include "Class_02148054.h"

static u32 destroyObject_02148054(Class_02148054* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02148054, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self != nullptr) {
        self->mVtable0x4 = 0x10019F08u;
        gabi::call<void>(0x02147FA4u, self);
        result = gabi::call<u32>(0x02145634u, self, 0u);
        if ((flag & 1u) != 0) {
            result = gabi::call<u32>(0x0241406Cu, self);
        }
    }
    return result;
}

VERIFY(0x02148054, destroyObject_02148054);
