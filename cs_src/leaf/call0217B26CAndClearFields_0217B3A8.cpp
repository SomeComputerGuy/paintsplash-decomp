#include "paintsplash.h"

struct Self0217B3A8 {
    u8 _pad0x260[0x260];
    be<u64> mFields0x260;
};

PAINTSPLASH_OFFSET(Self0217B3A8, mFields0x260, 0x260);

static u32 call0217B26CAndClearFields_0217B3A8(Self0217B3A8* self)
{
    PAINTSPLASH_FUNC(0x0217B3A8, u32, self);
    u32 result = gabi::call<u32>(0x0217B26C, self);
    self->mFields0x260 = 0u;
    return result;
}

VERIFY(0x0217B3A8, call0217B26CAndClearFields_0217B3A8);
