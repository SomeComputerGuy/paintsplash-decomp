#include "paintsplash.h"
#include "g_globals.h"

struct Object024E02EC {
    u8 _pad0x0;
};

struct Local024E02EC {
    be<u32> mValues[4];
};

struct FlagObj {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj, mField0x14, 0x14);

static u32 dispatch024E02EC(Object024E02EC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E02EC, u32, self, arg);
    auto* obj = gabi::call<Object024E02EC*>(0x021348B0, gabi::call<Object024E02EC*>(0x02414A40, self));
    auto* firstFlag = gabi::call<FlagObj*>(0x0211CF98, g_100B5F3C.get());
    gabi::Local<Local024E02EC> local;
    gabi::call<void>(0x021AE9C0, obj, local.get(), arg, firstFlag);
    gabi::call<void>(0x021349C0, gabi::call<Object024E02EC*>(0x02414A40, local.get()));
    auto* flag = gabi::call<FlagObj*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1;
    return gabi::ea(flag);
}

VERIFY(0x024E02EC, dispatch024E02EC);
