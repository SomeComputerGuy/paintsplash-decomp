#include "paintsplash.h"

struct Self026B49B8 {
    u8 _pad0xC20[0xC20];
    be<u32> mField0xC20;
};

PAINTSPLASH_OFFSET(Self026B49B8, mField0xC20, 0xC20);

struct Pair026B49B8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct GlobalHolder026B49B8 {
    u8 _pad0x100CF878[0x100CF878];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolder026B49B8, mContext, 0x100CF878);

static u32 create_026B49B8(u32 selfAddr, Pair026B49B8* pair)
{
    PAINTSPLASH_FUNC(0x026B49B8, u32, selfAddr, pair);
    if (selfAddr == 0) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0xC28u);
        if (selfAddr == 0)
            return 0;
    }
    Self026B49B8* self = gabi::at<Self026B49B8>(selfAddr);
    self->mField0xC20 = 0x100A67E8u; gabi::call<u32>(0x02709154, (u32)offsetof(GlobalHolder026B49B8, mContext)); u32 first = pair->mFirst;
    if (first == 0)
        return selfAddr;
    u32 second = pair->mSecond;
    if (second == 0)
        second = first;
    gabi::call<u32>(0x026B41FC, selfAddr, first, second, pair);
    return selfAddr;
}

VERIFY(0x026B49B8, create_026B49B8);
