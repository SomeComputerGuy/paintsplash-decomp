#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self024E2C2C);

struct GlobalHolder024E2C2C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024E2C2C, mField0x14, 0x14);

struct Local024E2C2C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Result024E2C2C {
    u8 _pad0x2C20[0x2C20];
    be<u32> mField0x2C20;
};

PAINTSPLASH_OFFSET(Result024E2C2C, mField0x2C20, 0x2C20);

static void clearMaskedBitsInResult_024E2C2C(Self024E2C2C* self, u32 arg, u32 maskValue)
{
    PAINTSPLASH_FUNC(0x024E2C2C, void, self, arg, maskValue);
    gabi::Local<Local024E2C2C> local;
    u32 firstResult = gabi::call<u32>(0x02414A40, self);
    u32 holder = gabi::call<u32>(0x021348B0, firstResult);
    gabi::call<void>(0x021AE9C0, holder, local.get(), arg, gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    u32 fetched = gabi::call<u32>(0x02414A40, local.get());
    u32 resultPtr = gabi::call<u32>(0x021349C0, fetched);
    gabi::at<Result024E2C2C>(resultPtr)->mField0x2C20 &= ~maskValue, gabi::call<GlobalHolder024E2C2C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1u;
}

VERIFY(0x024E2C2C, clearMaskedBitsInResult_024E2C2C);
