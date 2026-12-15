#include "paintsplash.h"

struct PaintOwner022F52A8 {
    u8 _pad0x50[0x50];
    be<u32> mSlotIndex0x50;
    u8 _pad0x10[0x10];
    be<u32> mField0x64;
};

struct PaintSlot022F52A8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    u8 _padAfterField0x8[4];
    be<f32> mField0x10;
    be<f32> mField0x14;
    u8 _pad0x8[0x8];
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    u8 _pad0x2C[4];
    be<f32> mField0x30;
    be<f32> mField0x34;
    u8 _padAfterField0x34[8];
    be<f32> mField0x40;
    be<f32> mField0x44;
    be<f32> mField0x48;
    u8 _pad0x4C[4];
    be<f32> mField0x50;
    be<f32> mField0x54;
    u8 _padAfterField0x54[8];
    be<f32> mField0x60;
    be<f32> mField0x64;
    be<f32> mField0x68;
    u8 _pad0x6C[4];
    be<f32> mField0x70;
    be<f32> mField0x74;
};

PAINTSPLASH_OFFSET(PaintOwner022F52A8, mSlotIndex0x50, 0x50);
PAINTSPLASH_OFFSET(PaintOwner022F52A8, mField0x64, 0x64);
PAINTSPLASH_OFFSET(PaintSlot022F52A8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(PaintSlot022F52A8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(PaintSlot022F52A8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(PaintSlot022F52A8, mField0x40, 0x40);
PAINTSPLASH_OFFSET(PaintSlot022F52A8, mField0x60, 0x60);
PAINTSPLASH_OFFSET(PaintSlot022F52A8, mField0x74, 0x74);

static void fillSlotConstants_022F52A8(PaintOwner022F52A8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F52A8, void, self, value);
    gabi::call<void>(0x022F51D0u, self, 4u);
    gabi::call<void>(0x022F50CCu, self, 4u);
    u32 rawIndex = self->mSlotIndex0x50; u32 rotatedIndex = (((rawIndex << 2) | (rawIndex >> 30)) & 0xFFFFFFFCu); u32 slotAddress = gabi::load<u32>(gabi::ea(self) + rotatedIndex + 0x30u); PaintSlot022F52A8* slot = gabi::at<PaintSlot022F52A8>(slotAddress); f32 firstConstant = gabi::load<f32>(0x10034AB8u); f32 secondConstant = gabi::load<f32>(0x10034ABCu); slot->mField0x0 = secondConstant; slot->mField0x4 = secondConstant; slot->mField0x8 = value; slot->mField0x10 = secondConstant; slot->mField0x14 = secondConstant; slot->mField0x20 = secondConstant; slot->mField0x24 = firstConstant; slot->mField0x28 = value; slot->mField0x30 = secondConstant; slot->mField0x34 = firstConstant; slot->mField0x40 = firstConstant; slot->mField0x44 = secondConstant; slot->mField0x48 = value; slot->mField0x50 = firstConstant; slot->mField0x54 = secondConstant; slot->mField0x60 = firstConstant; slot->mField0x64 = firstConstant; slot->mField0x68 = value; slot->mField0x70 = firstConstant; slot->mField0x74 = firstConstant; self->mField0x64 = 6u;
}

VERIFY(0x022F52A8, fillSlotConstants_022F52A8);
