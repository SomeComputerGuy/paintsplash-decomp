#include "paintsplash.h"

struct WordHolder023376E0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(WordHolder023376E0, mField0x0, 0);

static void storeWordAndTail0224FF30_023376E0(WordHolder023376E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023376E0, void, self, value);
    self->mField0x0 = value;
    gabi::call<void>(0x0224FF30, reinterpret_cast<u8*>(self) + 4);
}

VERIFY(0x023376E0, storeWordAndTail0224FF30_023376E0);
