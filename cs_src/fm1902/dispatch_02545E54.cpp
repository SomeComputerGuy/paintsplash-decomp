#include "paintsplash.h"

struct GlobalHolder02545E54 {
    u8 _pad0x100B5EE8[0x100B5EE8];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolder02545E54, mContext, 0x100B5EE8);

struct GlobalHolderB02545E54 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolderB02545E54, mContext, 0x100B5F3C);

static Pair32 dispatch_02545E54(u32 arg3, u32 arg4, f32 argF)
{
    PAINTSPLASH_FUNC(0x02545E54, Pair32, arg3, arg4, argF);
    u32 first = gabi::call<u32>(0x0211E564, arg3);
    u32 second = gabi::call<u32>(0x0211E564, arg4);
    Pair32 result = gabi::call<Pair32>(0x023E1838, gabi::load<u32>((u32)offsetof(GlobalHolder02545E54, mContext)), first, second, argF);
    u32 finalValue = gabi::call<u32>(0x0211CF98, gabi::load<u32>((u32)offsetof(GlobalHolderB02545E54, mContext)));
    gabi::store<u32>(finalValue + 0x14u, 1u);
    return result;
}

VERIFY(0x02545E54, dispatch_02545E54);
