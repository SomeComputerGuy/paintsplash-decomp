#include "paintsplash.h"

struct TypeObj02607FB4 {
    u8 _pad0x0[0x114];
    be<s32> mType0x114;
};

PAINTSPLASH_OFFSET(TypeObj02607FB4, mType0x114, 0x114);

static u32 checkObjectType_02607FB4(TypeObj02607FB4* obj)
{
    PAINTSPLASH_FUNC(0x02607FB4, u32, obj);
    u32 result = 0;
    if (obj->mType0x114.get() == 10) {
        u32 res = gabi::call<u32>(0x026320CC, gabi::at<TypeObj02607FB4>(gabi::ea(obj) + 0x18u), 0u);
        if ((s32)res != 0)
            result = 1;
    }
    return result;
}

VERIFY(0x02607FB4, checkObjectType_02607FB4);
