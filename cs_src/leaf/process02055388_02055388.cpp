#include "paintsplash.h"

struct Object02055388 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
    u8 _pad0x50[0x4];
    be<u32> mField0x54;
};

struct Source02055388 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Local02055388 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    u8 mScratch0x8[0x1C];
};

struct Frame02055388 {
    u8 _pad0x8[0x8];
    be<u32> mWord0x8;
};

PAINTSPLASH_OFFSET(Object02055388, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02055388, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Source02055388, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Local02055388, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(Local02055388, mWord0x4, 0x4);
PAINTSPLASH_SIZE(Local02055388, 0x24);
PAINTSPLASH_OFFSET(Frame02055388, mWord0x8, 0x8);

static u32 process02055388(Object02055388* self, u32 argR4, Source02055388* argR5)
{
    PAINTSPLASH_FUNC(0x02055388, u32, self, argR4, argR5);
    gabi::FrameLocal<Local02055388> local(offsetof(Frame02055388, mWord0x8));
    u8* scratch = local->mScratch0x8; gabi::call<void>(0x020FBCCC, scratch); local->mWord0x0 = 0u; local->mWord0x4 = 0u;
    if (argR5 != nullptr) {
        gabi::call<void>(0x020D55B8, (u32)self->mField0x54, (u32)argR5->mField0x8, gabi::at<u8>(gabi::ea(&local->mWord0x0)), gabi::at<u8>(gabi::ea(&local->mWord0x4)));
    }
    gabi::call<u32>(0x0202D2C8, (u32)self->mField0x4C, (u32)self->mField0x54, argR4, (u32)local->mWord0x0, (u32)local->mWord0x4);
    return gabi::call<u32>(0x020FBA7C, scratch, 2u);
}

VERIFY(0x02055388, process02055388);
