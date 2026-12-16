#include "paintsplash.h"

struct UpdateInner025D9F40 {
    u8 _pad0x9C[0x9C];
    be<s32> mState0x9C;
};

struct UpdateSelf025D9F40 {
    u8 _pad0x14[0x14];
    gptr<UpdateInner025D9F40> mInner0x14;
    u8 _pad0x2C[0x2C - 0x18];
    be<u32> mField0x2C;
    u8 _pad0x60[0x60 - 0x30];
    be<u32> mField0x60;
    u8 _pad0x8C[0x8C - 0x64];
    u8 mMutex0x8C[0x8];
};

PAINTSPLASH_OFFSET(UpdateInner025D9F40, mState0x9C, 0x9C);
PAINTSPLASH_OFFSET(UpdateSelf025D9F40, mInner0x14, 0x14);
PAINTSPLASH_OFFSET(UpdateSelf025D9F40, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(UpdateSelf025D9F40, mField0x60, 0x60);
PAINTSPLASH_OFFSET(UpdateSelf025D9F40, mMutex0x8C, 0x8C);

static void updateValue025D9F40(UpdateSelf025D9F40* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D9F40, void, self, value);
    u32 mutexAddr = gabi::ea(self) + 0x8Cu;
    gabi::call<void>(0xC0004650u, mutexAddr);
    self->mField0x60 = 0u;
    gabi::call<void>(0xC0004658u, mutexAddr);
    if (self->mInner0x14->mState0x9C == 5) {
        return;
    }
    f32 limit = gabi::load<f32>(0x10088750u), fieldValue = gabi::load<f32>(self->mField0x2C.get() + 0x17Cu),
        divisor = gabi::load<f32>(0x100887CCu);
    f32 ratio = value / divisor;
    f32 effective = ratio;
    if (fieldValue > limit) {
        f32 alternate = fieldValue / divisor;
        if (ratio < alternate) {
            effective = alternate;
        }
    }
    if (gabi::call<s32>(0x025D4664, self, effective) != 0) {
        self->mInner0x14->mState0x9C = 5;
    }
}

VERIFY(0x025D9F40, updateValue025D9F40);
