#include "paintsplash.h"

struct ClearTail02717974 {
    u8 _pad0x34[0x34];
    be<u8> mByte0x34;
    u8 _pad0x35[1];
    be<u16> mHalf0x36;
    be<u8> mByte0x38;
    be<u8> mByte0x39;
};

PAINTSPLASH_OFFSET(ClearTail02717974, mByte0x34, 0x34);
PAINTSPLASH_OFFSET(ClearTail02717974, mHalf0x36, 0x36);
PAINTSPLASH_OFFSET(ClearTail02717974, mByte0x38, 0x38);
PAINTSPLASH_OFFSET(ClearTail02717974, mByte0x39, 0x39);

static void clearTail_02717974(ClearTail02717974* self)
{
    PAINTSPLASH_FUNC(0x02717974, void, self);
    gabi::call<void*>(0xc0004898, (u8*)self + 0x30, 0, 4u), self->mByte0x34 = 0, self->mHalf0x36 = 0, self->mByte0x38 = 0, self->mByte0x39 = 0;
}

VERIFY(0x02717974, clearTail_02717974);
