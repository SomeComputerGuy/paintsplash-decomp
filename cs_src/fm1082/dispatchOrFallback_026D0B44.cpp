#include "paintsplash.h"

struct Inner026D0B44 {
    be<u8> mField0x00;
    u8 _pad0x01[0x03];
    be<u32> mField0x04;
};

struct Obj026D0B44 {
    be<u32> mField0x00;
    gptr<Inner026D0B44> mField0x04;
};

PAINTSPLASH_OFFSET(Inner026D0B44, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Obj026D0B44, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj026D0B44, mField0x04, 0x04);

static u32 dispatchOrFallback_026D0B44(Obj026D0B44* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026D0B44, u32, self, argument);
    Inner026D0B44* inner = self->mField0x04.get();
    if (inner && inner->mField0x00.get() != 0) {
        u32 fn = gabi::load<u32>(inner->mField0x04.get() + 0x24u);
        u32 result = gabi::call_ptr<u32>(fn, inner, argument);
        if (result != 0xFFFFFFFFu)
            return result;
    }
    return gabi::call<u32>(0x026D0B20, self->mField0x00.get(), argument);
}

VERIFY(0x026D0B44, dispatchOrFallback_026D0B44);
