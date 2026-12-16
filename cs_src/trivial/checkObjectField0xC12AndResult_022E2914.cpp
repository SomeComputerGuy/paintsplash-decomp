#include "paintsplash.h"

struct Object022E2914 {
    u8 _pad0xC12[0xC12];
    be<u8> mField0xC12;
};

struct Holder022E2914 {
    gptr<Object022E2914> mObject;
};

PAINTSPLASH_OFFSET(Object022E2914, mField0xC12, 0xC12);
PAINTSPLASH_OFFSET(Holder022E2914, mObject, 0);

static u32 checkObjectField0xC12AndResult_022E2914(Holder022E2914* holder)
{
    PAINTSPLASH_FUNC(0x022E2914, u32, holder);
    Object022E2914* object = holder->mObject.get();
    if (object->mField0xC12 != 0u) return 0u;
    s32 result = gabi::call<s32>(0x02265370, object);
    if (result == 2 || result == 3) return 1u;
    return 0u;
}

VERIFY(0x022E2914, checkObjectField0xC12AndResult_022E2914);
