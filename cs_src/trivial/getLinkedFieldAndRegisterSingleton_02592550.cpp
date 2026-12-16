#include "paintsplash.h"

struct RegisteredSingleton02592550 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton02592550, mRegistered0x14, 0x14);

struct Inner02592550 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

struct Holder02592550 {
    u8 _pad0x34[0x34];
    gptr<Inner02592550> mField0x34;
};

PAINTSPLASH_OFFSET(Inner02592550, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Holder02592550, mField0x34, 0x34);

static RegisteredSingleton02592550* registerSingleton02592550(u32 value)
{
    RegisteredSingleton02592550* singleton = gabi::call<RegisteredSingleton02592550*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = value;
    return singleton;
}

static u32 getLinkedFieldAndRegisterSingleton_02592550()
{
    PAINTSPLASH_FUNC(0x02592550, u32);
    u32 global = gabi::call<u32>(0x0265E8E0);
    return (registerSingleton02592550(1u), gabi::at<Holder02592550>(global)->mField0x34->mField0x9C);
}

VERIFY(0x02592550, getLinkedFieldAndRegisterSingleton_02592550);
