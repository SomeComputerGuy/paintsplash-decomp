#include "paintsplash.h"

struct Buffer020FBB4C {
    be<u32> mWord0x0;
    be<u8> mByte0x4;
};

PAINTSPLASH_OFFSET(Buffer020FBB4C, mWord0x0, 0);
PAINTSPLASH_OFFSET(Buffer020FBB4C, mByte0x4, 4);

static Buffer020FBB4C* createBufferFromString_020FBB4C(Buffer020FBB4C* self, u32 text)
{
    PAINTSPLASH_FUNC(0x020FBB4C, Buffer020FBB4C*, self, text);
    if (self == nullptr) {
        self = gabi::call<Buffer020FBB4C*>(0x02413DAC, 0x10u);
        if (self == nullptr) {
            return self;
        }
    }
    u32 end = (self->mByte0x4 = 0, self->mWord0x0 = 0, text);
    while (gabi::load<u8>(end) != 0) {
        ++end;
    }
    gabi::call<void>(0x020FB848, self, text, end - text);
    return self;
}

VERIFY(0x020FBB4C, createBufferFromString_020FBB4C);
