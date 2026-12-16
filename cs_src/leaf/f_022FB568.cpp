#include "paintsplash.h"

struct Inner022FB568 {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
};

struct State022FB568 {
    u8 _pad0x24[0x24];
    gptr<Inner022FB568> mInner0x24;
    u8 _pad0x28[0x20];
    be<u32> mCurrent0x48;
    u8 _pad0x4C[0x38];
    be<f32> mValue0x84;
    be<f32> mValue0x88;
    be<u32> mState0x8C;
};

PAINTSPLASH_OFFSET(State022FB568, mInner0x24, 0x24);
PAINTSPLASH_OFFSET(State022FB568, mCurrent0x48, 0x48);
PAINTSPLASH_OFFSET(State022FB568, mValue0x84, 0x84);
PAINTSPLASH_OFFSET(State022FB568, mValue0x88, 0x88);
PAINTSPLASH_OFFSET(State022FB568, mState0x8C, 0x8C);
PAINTSPLASH_OFFSET(Inner022FB568, mFunc0xB4, 0xB4);

static void f_022FB568(State022FB568* self, u32 value, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x022FB568, void, self, value, first, second);
    if (value >= self->mCurrent0x48) {
        self->mState0x8C = 0;
        gabi::call_ptr<void>(self->mInner0x24->mFunc0xB4, self, value, first, second);
        return;
    }
    self->mState0x8C = value;
    if (value != 0) {
        self->mValue0x84 = first; self->mValue0x88 = second;
        return;
    }
    gabi::call_ptr<void>(self->mInner0x24->mFunc0xB4, self, value, second);
}

VERIFY(0x022FB568, f_022FB568);
