#include "paintsplash.h"

struct Vec4f0251A774 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct Source0251A774 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct GlobalHolder0251A774 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolder0251A774, mContext, 0x100B5F3C);

struct FrameLayout0251A774 {
    u8 _pad0x08[0x08];
    Vec4f0251A774 mLocal;
};

PAINTSPLASH_OFFSET(FrameLayout0251A774, mLocal, 0x08);


static u32 dispatch_0251A774(Source0251A774* arg3, u32 arg4, s32 arg5Flag)
{
    PAINTSPLASH_FUNC(0x0251A774, u32, arg3, arg4, arg5Flag);
    u32 first = gabi::call<u32>(0x0251611C, arg3, arg4, 1u);
    if (first == 0) {
        u32 finalValue = gabi::call<u32>(0x0211CF98, gabi::load<u32>((u32)offsetof(GlobalHolder0251A774, mContext)));
        gabi::store<u32>(finalValue + 0x14u, 1u);
        return finalValue;
    }
    gabi::FrameLocal<Vec4f0251A774> stack((u32)offsetof(FrameLayout0251A774, mLocal));
    stack->mField0x00 = arg3->mField0x00; stack->mField0x04 = arg3->mField0x04; stack->mField0x08 = arg3->mField0x08; stack->mField0x0C = arg3->mField0x0C;
    u32 second = gabi::call<u32>(0x0226DBCC, stack.get());
    gabi::call<u32>(0x02264C70, second); u32 flag = arg5Flag != 0 ? 1u : 0u;
    gabi::call<u32>(0x023878DC, first, flag);
    u32 finalValue = gabi::call<u32>(0x0211CF98, gabi::load<u32>((u32)offsetof(GlobalHolder0251A774, mContext)));
    gabi::store<u32>(finalValue + 0x14u, 1u);
    return finalValue;
}

VERIFY(0x0251A774, dispatch_0251A774);
