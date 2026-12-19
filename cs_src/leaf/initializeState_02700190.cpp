#include "paintsplash.h"
#include "g_globals.h"

struct InitializedState02700190 {
    u8 _pad0x24[0x24];
    be<u8> mByte0x24;
    be<u8> mByte0x25;
    be<u8> mByte0x26;
    u8 _pad0x190[0x169];
    be<u8> mByte0x190;
    u8 _pad0x194[3];
    be<f32> mFloat0x194;
    be<f32> mFloat0x198;
    be<f32> mFloat0x19C;
    be<u32> mField0x1A0;
    be<f32> mFloat0x1A4;
    be<u32> mField0x1A8;
    be<u8> mByte0x1AC;
    be<u8> mByte0x1AD;
    be<u16> mHalf0x1AE;
    be<u8> mByte0x1B0;
    be<u8> mByte0x1B1;
    be<u16> mHalf0x1B2;
    be<u16> mHalf0x1B4;
    u8 _pad0x1B8[2];
    be<u32> mField0x1B8;
    u8 _pad0x1C0[4];
    be<u32> mField0x1C0;
    be<u32> mWords0x1C4[17];
    be<u16> mHalves0x208[16];
    be<u32> mField0x228;
    u8 _pad0x29D[0x71];
    be<u8> mByte0x29D;
    be<u8> mByte0x29E;
};

static void initializeState_02700190(InitializedState02700190* self)
{
    PAINTSPLASH_FUNC(0x02700190, void, self);
    f32 first = 0, second = 0;
    u32 wordIndex = 0;
    (gabi::call<void>(0x026FC870, self), first = g_100ABCD8.get(), second = g_100ABCEC.get(), self->mHalf0x1B4 = 0, self->mByte0x1B1 = 0x7F, self->mFloat0x194 = first, self->mField0x1A0 = 0, self->mFloat0x1A4 = second, self->mField0x228 = 0, self->mFloat0x19C = second, self->mByte0x1AD = 0x30, self->mField0x1B8 = 0, self->mByte0x190 = 0, self->mField0x1C0 = 0, self->mWords0x1C4[0] = 0, self->mField0x1A8 = 0, self->mHalf0x1B2 = 0, self->mByte0x24 = 0, self->mByte0x1B0 = 0x7F, self->mByte0x25 = 0, self->mFloat0x198 = first, self->mHalf0x1AE = 0x78, self->mByte0x1AC = 0x40, self->mByte0x26 = 0, wordIndex = 17);
    for (u32 i = 1; i < wordIndex; i++)
        (self->mHalves0x208[i - 1] = 0xFFFF, self->mWords0x1C4[i] = 0, self->mByte0x29E = 0, self->mByte0x29D = 1);
}

VERIFY(0x02700190, initializeState_02700190);
