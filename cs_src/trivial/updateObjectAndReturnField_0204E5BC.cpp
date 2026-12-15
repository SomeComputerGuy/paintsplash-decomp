#include "paintsplash.h"

struct Object0204E5BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0204E5BC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0204E5BC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0204E5BC, mField0x8, 0x8);

static u32 updateObjectAndReturnField_0204E5BC(u32 firstArg, Object0204E5BC* object, u32 value)
{
    PAINTSPLASH_FUNC(0x0204E5BC, u32, firstArg, object, value);
    object->mField0x8 = value;
    if (object->mField0x0 != 0) gabi::call<void>(0x0204BC54, firstArg, object->mField0x0.get());
    u32 field = object->mField0x4;
    return field == 0 ? gabi::ea(object) : field;
}

VERIFY(0x0204E5BC, updateObjectAndReturnField_0204E5BC);
