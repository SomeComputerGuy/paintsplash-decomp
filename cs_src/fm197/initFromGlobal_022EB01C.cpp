#include "paintsplash.h"
#include "g_globals.h"

struct Self022EB01C {
    u8 _pad0x1060[0x1060];
    be<s32> mField0x1060;
};

PAINTSPLASH_OFFSET(Self022EB01C, mField0x1060, 0x1060);

static u32 initFromGlobal_022EB01C(Self022EB01C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022EB01C, u32, self, arg4, arg5);
    u32 res = gabi::call<u32>(0x022E2384, g_100B507C.get());
    u32 result = gabi::call<u32>(0x02260694, self, res, arg5);
    if (arg4 == 4) {
        self->mField0x1060 = -1;
    }
    return result;
}

VERIFY(0x022EB01C, initFromGlobal_022EB01C);
