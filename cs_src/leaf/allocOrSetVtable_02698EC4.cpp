#include "paintsplash.h"

struct Object02698EC4 {
    be<u32> mVtable0x0;
};

static Object02698EC4* allocOrSetVtable_02698EC4(Object02698EC4* object)
{
    PAINTSPLASH_FUNC(0x02698EC4, Object02698EC4*, object);
    if (object == nullptr) {
        object = gabi::call<Object02698EC4*>(0x02413DAC, 4u);
        if (object == nullptr) return object;
    }
    object->mVtable0x0 = 0x1009EC2Cu;
    return object;
}

VERIFY(0x02698EC4, allocOrSetVtable_02698EC4);
