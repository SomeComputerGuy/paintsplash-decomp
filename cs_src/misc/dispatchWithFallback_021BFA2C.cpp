#include "paintsplash.h"

struct DispatchObject021BFA2C {
    u8 _pad0x2BC8[0x2BC8];
    be<u32> mField0x2BC8;
};

struct DispatchFlags021BFA2C {
    u8 _pad0x28E8[0x28E8];
    be<s8> mField0x28E8;
};

PAINTSPLASH_OFFSET(DispatchObject021BFA2C, mField0x2BC8, 0x2BC8);
PAINTSPLASH_OFFSET(DispatchFlags021BFA2C, mField0x28E8, 0x28E8);

static void dispatchWithFallback021BFA2C(DispatchObject021BFA2C* self, u32 arg2, u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x021BFA2C, void, self, arg2, arg3, arg4, arg5);
    DispatchFlags021BFA2C* flags = gabi::at<DispatchFlags021BFA2C>(self->mField0x2BC8);
    if (gabi::call<u32>(0x021BD06C, self) != 0) {
        gabi::call<void>(0x021BF7E0, self, arg2, arg3, arg4, arg5);
        return;
    }
    if (flags->mField0x28E8 != 0) {
        gabi::call<void>(0x021BF7E0, self, arg2, arg3, arg4, arg5);
        return;
    }
    gabi::call<void>(0x021BF594, self, arg2, arg3, arg4, arg5);
}

VERIFY(0x021BFA2C, dispatchWithFallback021BFA2C);
