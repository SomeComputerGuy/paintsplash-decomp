#include "paintsplash.h"

struct Holder02432D30 {
    u8 _pad0x16C[0x16C];
    be<u32> mField0x16C;
};

struct Owner02432D30 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    u8 _pad0x64[0x30];
    be<u32> mField0x64;
    u8 _pad0xB3F[0xAD7];
    be<u8> mByte0xB3F;
    be<u8> mByte0xB40;
    be<u8> mByte0xB41;
};

PAINTSPLASH_OFFSET(Holder02432D30, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Owner02432D30, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Owner02432D30, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Owner02432D30, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Owner02432D30, mByte0xB3F, 0xB3F);
PAINTSPLASH_OFFSET(Owner02432D30, mByte0xB40, 0xB40);
PAINTSPLASH_OFFSET(Owner02432D30, mByte0xB41, 0xB41);

static void updateVolumeState02432D30_02432D30(Owner02432D30* self)
{
    PAINTSPLASH_FUNC(0x02432D30, void, self);
    u32 holderField = gabi::at<Holder02432D30>(gabi::load<u32>(0x100B5EE4u))->mField0x16C, state = gabi::call<u32>(0xC0004448, holderField);
    u32 lastResult = state;
    if ((s32)state == 1) {
        self->mByte0xB40 = 0;
    } else {
        lastResult = gabi::call<u32>(0xC0004430, (u32)gabi::at<Holder02432D30>(gabi::load<u32>(0x100B5EE4u))->mField0x16C);
        if ((s32)lastResult != 0) {
            self->mByte0xB40 = 1;
        }
    }
    u32 result;
    u8 bit;
    bool useSecondPath;
    result = gabi::call<u32>(0x025DDDF4, lastResult), bit = (u8)((result >> 4) & 1u), self->mByte0xB41 = bit, useSecondPath = self->mByte0xB40 == 0 && self->mByte0xB3F == 0 && bit == 0;
    if (useSecondPath) {
        if ((s32)self->mField0x64 == 3) {
            gabi::call<void>(0x02432C74, self);
        }
    } else {
        if ((s32)self->mField0x64 == 4) {
            gabi::call<void>(0x02432BC8, self);
            return;
        }
    }
    gabi::call<void>(0x02435AEC, (u32)self->mField0x30);
    gabi::call<void>(0x02436F84, (u32)self->mField0x28, (u32)self->mField0x30);
}

VERIFY(0x02432D30, updateVolumeState02432D30_02432D30);
