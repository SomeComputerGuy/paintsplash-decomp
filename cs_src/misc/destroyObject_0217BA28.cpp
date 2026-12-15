#include "paintsplash.h"

struct Object0217BA28 {
    u8 _pad0x1[1];
    be<u8> mByte0x1;
    u8 _pad0x261[0x261 - 0x2];
    be<u8> mByte0x261;
};

PAINTSPLASH_OFFSET(Object0217BA28, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(Object0217BA28, mByte0x261, 0x261);

static u32 destroyObject_0217BA28(Object0217BA28* self)
{
    PAINTSPLASH_FUNC(0x0217BA28, u32, self);
    if (self->mByte0x1.get() == 0) {
        return gabi::ea(self);
    }
    if (self->mByte0x261.get() != 0) {
        gabi::call<void>(0x0217AF94u, reinterpret_cast<u8*>(self) + 0x18, reinterpret_cast<u8*>(self) + 0x260);
        gabi::call<void>(0x0217AA04u, reinterpret_cast<u8*>(self) + 0x260);
    }
    return gabi::call<u32>(0x0217AD38u, self);
}

VERIFY(0x0217BA28, destroyObject_0217BA28);
