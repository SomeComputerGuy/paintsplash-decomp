#include "paintsplash.h"

struct Halfwords026E0430 {
    be<u16> mField0x0;
    be<u16> mField0x2;
    be<u16> mField0x4;
    be<u16> mField0x6;
    be<u16> mField0x8;
};

struct Target026E0430 {
    u8 _pad0x155[0x155];
    be<u8> mFlag0x155;
    u8 _pad0x156[0x2];
    be<u16> mHalf0x158;
    be<u16> mHalf0x15A;
    be<u16> mHalf0x15C;
    be<u16> mHalf0x15E;
    be<u16> mHalf0x160;
};

PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x6, 0x6);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Target026E0430, mFlag0x155, 0x155);
PAINTSPLASH_OFFSET(Target026E0430, mHalf0x158, 0x158);
PAINTSPLASH_OFFSET(Target026E0430, mHalf0x15A, 0x15A);
PAINTSPLASH_OFFSET(Target026E0430, mHalf0x15C, 0x15C);
PAINTSPLASH_OFFSET(Target026E0430, mHalf0x15E, 0x15E);
PAINTSPLASH_OFFSET(Target026E0430, mHalf0x160, 0x160);

static void setFlagByteAndCopyHalves_026E0430(Target026E0430* self, u32 flag, Halfwords026E0430* source)
{
    PAINTSPLASH_FUNC(0x026E0430, void, self, flag, source);
    self->mFlag0x155 = (u8)flag;
    if ((s32)flag == 0) return;
    self->mHalf0x158 = source->mField0x0,
    self->mHalf0x15A = source->mField0x2,
    self->mHalf0x15C = source->mField0x4,
    self->mHalf0x15E = source->mField0x6,
    self->mHalf0x160 = source->mField0x8;
}

VERIFY(0x026E0430, setFlagByteAndCopyHalves_026E0430);
