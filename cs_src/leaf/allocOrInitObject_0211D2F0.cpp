#include "paintsplash.h"

struct Object0211D2F0 {
    u8 _pad0xC[0xC];
    be<u32> mVtable0xC;
};

PAINTSPLASH_OFFSET(Object0211D2F0, mVtable0xC, 0xC);
PAINTSPLASH_SIZE(Object0211D2F0, 0x10);

static Object0211D2F0* allocOrInitObject_0211D2F0(Object0211D2F0* object)
{
    PAINTSPLASH_FUNC(0x0211D2F0, Object0211D2F0*, object);
    if (object == nullptr) {
        object = gabi::call<Object0211D2F0*>(0x02413DAC, 0x10u);
        if (object == nullptr) return object;
    }
    object->mVtable0xC = 0x1001634Cu;
    return gabi::call<Object0211D2F0*>(0x02114DE8, object);
}

VERIFY(0x0211D2F0, allocOrInitObject_0211D2F0);
