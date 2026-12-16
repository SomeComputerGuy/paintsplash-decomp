#include "paintsplash.h"

struct ClearBitSelf022303A4 {
    u8 _pad0x340[0x340];
    be<u32> mBits0x340;
    u8 _pad0x344[4];
};

struct ClearBitArg022303A4 {
    u8 _pad0xC[0xC];
    be<u32> mState0xC;
};

PAINTSPLASH_OFFSET(ClearBitSelf022303A4, mBits0x340, 0x340);
PAINTSPLASH_OFFSET(ClearBitArg022303A4, mState0xC, 0xC);

static void clearBitAndDispatch_022303A4(ClearBitSelf022303A4* self, ClearBitArg022303A4* arg)
{
    PAINTSPLASH_FUNC(0x022303A4, void, self, arg);
    u32 state = arg->mState0xC;
    if ((s32)state < 0)
        return;
    u32 offset = ((state << 3) | (state >> 29)) & ~7u; arg->mState0xC = 0xFFFFFFFFu; u32 mask = (state & 0x20) ? 0u : (1u << (state & 31));
    self->mBits0x340 = (u32)self->mBits0x340 & ~mask;
    gabi::call<void>(0x02414A6C, (u8*)self + 0x348 + offset, 0u);
}

VERIFY(0x022303A4, clearBitAndDispatch_022303A4);
