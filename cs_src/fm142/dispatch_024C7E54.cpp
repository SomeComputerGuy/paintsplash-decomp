#include "paintsplash.h"
#include "g_globals.h"

struct Object024C7E54 {
    u8 _pad0x0;
};

struct FlagObj {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj, mField0x14, 0x14);

static u32 dispatch024C7E54(Object024C7E54* self, u32 argA, u32 argB)
{
    PAINTSPLASH_FUNC(0x024C7E54, u32, self, argA, argB);
    auto* obj = gabi::call<Object024C7E54*>(0x021348B0, gabi::call<Object024C7E54*>(0x02414A40, self));
    u32 convertedA = gabi::call<u32>(0x0211E564, argA);
    u32 convertedB = gabi::call<u32>(0x0211E564, argB);
    gabi::call<void>(0x021B5BC0, obj, convertedA, convertedB);
    auto* flag = gabi::call<FlagObj*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1;
    return gabi::ea(flag);
}

VERIFY(0x024C7E54, dispatch024C7E54);
