#include "paintsplash.h"
#include "g_globals.h"

struct Obj023AE810 {
    u8 _pad0xE0[0xE0];
    be<u32> mPointer0xE0;
    u8 _pad0xE4[0x130 - 0xE4];
    be<u8> mByte0x130;
    u8 _pad0x131[0x164 - 0x131];
    be<f32> mFloat0x164;
    be<f32> mFloat0x168;
    u8 _pad0x16C[0x17C - 0x16C];
    be<u8> mByte0x17C;
    u8 _pad0x17D[0x180 - 0x17D];
    be<f32> mFloat0x180;
};

PAINTSPLASH_OFFSET(Obj023AE810, mPointer0xE0, 0xE0);
PAINTSPLASH_OFFSET(Obj023AE810, mByte0x130, 0x130);
PAINTSPLASH_OFFSET(Obj023AE810, mFloat0x164, 0x164);
PAINTSPLASH_OFFSET(Obj023AE810, mFloat0x168, 0x168);
PAINTSPLASH_OFFSET(Obj023AE810, mByte0x17C, 0x17C);
PAINTSPLASH_OFFSET(Obj023AE810, mFloat0x180, 0x180);

static void configureObject023AE810(Obj023AE810* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x023AE810, void, self, flag);
    self->mByte0x17C = 1; f32 constant = g_1003F1A0.get();
    self->mFloat0x180 = constant;
    if (flag != 0) {
        self->mFloat0x168 = self->mFloat0x164; self->mByte0x17C = 0;
    }
    gabi::call<void>(0x023ADB14, self, constant); u32 targetAddress = self->mPointer0xE0.get();
    gabi::store<u32>(targetAddress + 0x128u, gabi::load<u32>(targetAddress + 0x128u) == 1u ? 2u : 0u); self->mByte0x130 = 1;
}

VERIFY(0x023AE810, configureObject023AE810);
