#include "paintsplash.h"

struct Self02700F68 {
    u8 _pad0x190[0x190];
    be<u8> mField0x190;
    be<u8> mField0x191;
    be<u8> mField0x192;
    be<u8> mField0x193;
    be<f32> mField0x194;
    be<u32> mField0x198;
    be<u32> mField0x19C;
    be<u32> mField0x1A0;
    u8 _pad0x1A4[0x8];
    be<u32> mField0x1AC;
    u8 mField0x1B0;
    u8 _pad0x1B1[0xF];
    be<f32> mField0x1C0;
    u8 _pad0x1C4[0x5];
    be<u8> mField0x1C9;
    be<u8> mField0x1CA;
    be<u8> mField0x1CB;
    be<u8> mField0x1CC;
    be<u8> mField0x1CD;
    be<u8> mField0x1CE;
    u8 _pad0x1CF[0x5];
    be<u32> mField0x1D4;
    be<u8> mField0x1D8;
    be<u8> mField0x1D9;
    be<u8> mField0x1DA;
    be<u8> mField0x1DB;
};

PAINTSPLASH_OFFSET(Self02700F68, mField0x190, 0x190);
PAINTSPLASH_OFFSET(Self02700F68, mField0x194, 0x194);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1A0, 0x1A0);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1C0, 0x1C0);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1C9, 0x1C9);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(Self02700F68, mField0x1DB, 0x1DB);

static void initFields_02700F68(Self02700F68* self)
{
    PAINTSPLASH_FUNC(0x02700F68, void, self);
    gabi::call<void>(0x026FC870, self);
    f32 value;
    (value = *gabi::at<be<f32>>(0x100ABCD8u), self->mField0x192 = 0x40u, self->mField0x1A0 = 0xFFFFFFFFu, self->mField0x1CA = self->mField0x191 = self->mField0x198 = 0u, self->mField0x1C9 = 0x40u, self->mField0x1C0 = self->mField0x194 = value, self->mField0x1AC = self->mField0x19C = 0u, self->mField0x1CE = self->mField0x1CD = self->mField0x1CC = 0u, self->mField0x1CB = 0x7Fu);
    gabi::call<void>(0x026F403C, reinterpret_cast<u8*>(self) + 0x1B0);
    (self->mField0x1D9 = 1u, self->mField0x193 = 0xFFu, self->mField0x1DB = self->mField0x1DA = self->mField0x1D8 = self->mField0x190 = 0u, self->mField0x1D4 = 0u);
}

VERIFY(0x02700F68, initFields_02700F68);
