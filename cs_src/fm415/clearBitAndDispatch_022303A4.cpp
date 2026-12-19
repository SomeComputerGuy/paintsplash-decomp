#include "paintsplash.h"
#include "Class_0222F04C.h"

struct ClearBitArg022303A4 {
    u8 _pad0xC[0xC];
    be<u32> mState0xC;
};

PAINTSPLASH_OFFSET(ClearBitArg022303A4, mState0xC, 0xC);

static void clearBitAndDispatch_022303A4(Class_0222F04C* self, ClearBitArg022303A4* arg)
{
    PAINTSPLASH_FUNC(0x022303A4, void, self, arg);
    u32 state = arg->mState0xC;
    if ((s32)state < 0)
        return;
    u32 offset = ((state << 3) | (state >> 29)) & ~7u; arg->mState0xC = 0xFFFFFFFFu; u32 mask = (state & 0x20) ? 0u : (1u << (state & 31));
    self->field_0x340 = (u32)self->field_0x340 & ~mask;
    gabi::call<void>(0x02414A6C, (u8*)self + 0x348 + offset, 0u);
}

VERIFY(0x022303A4, clearBitAndDispatch_022303A4);
