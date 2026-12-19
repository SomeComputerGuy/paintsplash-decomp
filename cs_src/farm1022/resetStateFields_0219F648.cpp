#include "paintsplash.h"
#include "g_globals.h"

struct ResetState0219F648 {
    u8 _pad0x2C20[0x2C20];
    be<s32> mCurrent0x2C20;
    u8 _pad0x2C24[0xC];
    be<s32> mField0x2C30;
    be<s32> mField0x2C34;
    be<s32> mNext0x2C38;
    be<s32> mField0x2C3C;
    u8 _pad0x2C40[0x8];
    be<u8> mActive0x2C48;
    u8 _pad0x2C49;
    be<u8> mField0x2C4A;
    be<u8> mField0x2C4B;
    be<u8> mField0x2C4C;
};

PAINTSPLASH_OFFSET(ResetState0219F648, mCurrent0x2C20, 0x2C20);
PAINTSPLASH_OFFSET(ResetState0219F648, mField0x2C30, 0x2C30);
PAINTSPLASH_OFFSET(ResetState0219F648, mField0x2C34, 0x2C34);
PAINTSPLASH_OFFSET(ResetState0219F648, mNext0x2C38, 0x2C38);
PAINTSPLASH_OFFSET(ResetState0219F648, mField0x2C3C, 0x2C3C);
PAINTSPLASH_OFFSET(ResetState0219F648, mActive0x2C48, 0x2C48);
PAINTSPLASH_OFFSET(ResetState0219F648, mField0x2C4A, 0x2C4A);
PAINTSPLASH_OFFSET(ResetState0219F648, mField0x2C4B, 0x2C4B);
PAINTSPLASH_OFFSET(ResetState0219F648, mField0x2C4C, 0x2C4C);

static u32 resetStateFields_0219F648(ResetState0219F648* self)
{
    PAINTSPLASH_FUNC(0x0219F648, u32, self);
    self->mField0x2C4B = 0; self->mNext0x2C38 = -1; self->mField0x2C34 = -1; self->mCurrent0x2C20 = -1; self->mField0x2C4A = 0; self->mActive0x2C48 = 0; self->mField0x2C30 = 0; self->mField0x2C3C = 0; self->mField0x2C4C = 0; u32 base = g_100B5F44.get();
    return gabi::tail_ptr<u32>(0x0242C654u, base + 0x668u);
}

VERIFY(0x0219F648, resetStateFields_0219F648);
