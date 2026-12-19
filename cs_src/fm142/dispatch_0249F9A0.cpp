#include "paintsplash.h"
#include "g_globals.h"

struct Object0249F9A0 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object0249F9A0, mVtable0x4, 0x4);

struct FlagObj {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj, mField0x14, 0x14);

static u32 dispatch0249F9A0(Object0249F9A0* self, u32 argA, u32 argB)
{
    PAINTSPLASH_FUNC(0x0249F9A0, u32, self, argA, argB);
    auto* obj = gabi::call<Object0249F9A0*>(0x02135090, gabi::call<Object0249F9A0*>(0x02414A40, self));
    u32 fn = gabi::load<u32>(obj->mVtable0x4 + 0xA4);
    u32 convertedA = gabi::call<u32>(0x0211E564, argA);
    gabi::call_ptr<void>(fn, obj, convertedA, argB);
    auto* flag = gabi::call<FlagObj*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1;
    return gabi::ea(flag);
}

VERIFY(0x0249F9A0, dispatch0249F9A0);
