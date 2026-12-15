#include "paintsplash.h"

struct Object02698E70 {
    be<u32> mVtable0x0;
};

static Object02698E70* allocOrSetVtable_02698E70(Object02698E70* object)
{
    PAINTSPLASH_FUNC(0x02698E70, Object02698E70*, object);
    if (object == nullptr) {
        object = gabi::call<Object02698E70*>(0x02413DAC, 4u);
        if (object == nullptr) return object;
    }
    object->mVtable0x0 = 0x1009EBE4u;
    return object;
}

VERIFY(0x02698E70, allocOrSetVtable_02698E70);
