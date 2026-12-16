#include "paintsplash.h"

struct GlobalHolder0257E6E4 {
    u8 _pad0x100B5EF0[0x100B5EF0];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolder0257E6E4, mContext, 0x100B5EF0);

struct GlobalHolderB0257E6E4 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolderB0257E6E4, mContext, 0x100B5F3C);

static u32 dispatch_0257E6E4(u32 arg3, u32 arg4, u32 arg5, f32 argF)
{
    PAINTSPLASH_FUNC(0x0257E6E4, u32, arg3, arg4, arg5, argF);
    u32 globalObject = gabi::load<u32>((u32)offsetof(GlobalHolder0257E6E4, mContext));
    u32 first = gabi::call<u32>(0x02323844, globalObject);
    u32 second = gabi::call<u32>(0x0211E564, arg3);
    gabi::call<u32>(0x023226A0, first, second, arg4, arg5, argF);
    u32 finalValue = gabi::call<u32>(0x0211CF98, gabi::load<u32>((u32)offsetof(GlobalHolderB0257E6E4, mContext)));
    gabi::store<u32>(finalValue + 0x14u, 1u);
    return finalValue;
}

VERIFY(0x0257E6E4, dispatch_0257E6E4);
