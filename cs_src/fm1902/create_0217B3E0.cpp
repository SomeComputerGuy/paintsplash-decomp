#include "paintsplash.h"

struct Self0217B3E0 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x08[0x1D8];
    be<u32> mField0x1E0;
};

PAINTSPLASH_OFFSET(Self0217B3E0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Self0217B3E0, mField0x1E0, 0x1E0);

struct Inner0217B3E0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct GlobalHolder0217B3E0 {
    u8 _pad0x100B5F40[0x100B5F40];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolder0217B3E0, mContext, 0x100B5F40);

static u32 create_0217B3E0(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x0217B3E0, u32, selfAddr);
    if (selfAddr == 0) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x270u);
        if (selfAddr == 0)
            return 0;
    }
    Self0217B3E0* self = gabi::at<Self0217B3E0>(selfAddr);
    gabi::call<u32>(0x0217B2C0, selfAddr, gabi::load<u32>((u32)offsetof(GlobalHolder0217B3E0, mContext)));
    self->mField0x04 = 0x1001D3CCu; self->mField0x1E0 = 0x1001D434u;
    if (selfAddr + 0x260u != 0) {
        Inner0217B3E0* inner = gabi::at<Inner0217B3E0>(selfAddr + 0x260u);
        inner->mField0x00 = 0u; inner->mField0x04 = 0u; inner->mField0x0C = 0u; inner->mField0x08 = 0u;
    } else {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x10u);
        if (allocated != 0) {
            Inner0217B3E0* inner = gabi::at<Inner0217B3E0>(allocated);
            inner->mField0x00 = 0u; inner->mField0x04 = 0u; inner->mField0x0C = 0u; inner->mField0x08 = 0u;
        }
    }
    gabi::call<u32>(0x0217B3A8, selfAddr);
    return selfAddr;
}

VERIFY(0x0217B3E0, create_0217B3E0);
