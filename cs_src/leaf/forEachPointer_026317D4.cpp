#include "paintsplash.h"

struct Object026317D4 {
    u8 _pad0x30[0x30];
    be<u32> mBegin0x30;
    be<u32> mEnd0x34;
};

PAINTSPLASH_OFFSET(Object026317D4, mBegin0x30, 0x30);
PAINTSPLASH_OFFSET(Object026317D4, mEnd0x34, 0x34);

static u32 forEachPointer_026317D4(Object026317D4* self)
{
    PAINTSPLASH_FUNC(0x026317D4, u32, self);
    u32 current = self->mBegin0x30, end = self->mEnd0x34, result = gabi::ea(self);
    while (current != end) {
        result = gabi::call<u32>(0x0238DB88, gabi::load<u32>(current));
        current += 4;
    }
    return result;
}

VERIFY(0x026317D4, forEachPointer_026317D4);
