#include "paintsplash.h"

struct Deep0218A628 {
    u8 _pad0x930[0x930];
    be<u32> mField0x930;
};

struct Inner0218A628 {
    u8 _pad0x90[0x90];
    gptr<Deep0218A628> mDeep0x90;
};

struct Holder0218A628 {
    u8 _pad0x14[0x14];
    gptr<Inner0218A628> mInner0x14;
    u8 _pad0x18[0x178];
    be<u32> mField0x190;
};

PAINTSPLASH_OFFSET(Deep0218A628, mField0x930, 0x930);
PAINTSPLASH_OFFSET(Inner0218A628, mDeep0x90, 0x90);
PAINTSPLASH_OFFSET(Holder0218A628, mInner0x14, 0x14);
PAINTSPLASH_OFFSET(Holder0218A628, mField0x190, 0x190);

static void forwardWithString_0218A628(Holder0218A628* self)
{
    PAINTSPLASH_FUNC(0x0218A628, void, self);
    u32 value = self->mInner0x14->mDeep0x90->mField0x930;
    const char* text = value != 0 ? STR(0x1001F278u) : STR(0x1001F280u);
    gabi::call<void>(0x02631F64, &self->mField0x190, text, 0, 0, 0);
}

VERIFY(0x0218A628, forwardWithString_0218A628);
