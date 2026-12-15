#include "paintsplash.h"

struct Object0273B400 {
    u8 _pad0x4[0x4];
    be<u32> mAllocator0x4;
    u8 _pad0x1C8[0x1C8 - 0x8];
    be<u32> mOwned0x1C8;
};

PAINTSPLASH_OFFSET(Object0273B400, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(Object0273B400, mOwned0x1C8, 0x1C8);

static u32 destroyObject_0273B400(Object0273B400* self)
{
    PAINTSPLASH_FUNC(0x0273B400, u32, self);
    if (self->mOwned0x1C8.get() != 0) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mOwned0x1C8.get());
    }
    u32 result = gabi::call<u32>(0x0273BE50u, reinterpret_cast<u8*>(self) + 0x38);
    if (result == 0) {
        gabi::call<void>(0x0270A0BCu, self);
        gabi::call<void>(0x0273B0FCu, self);
        return 0;
    }
    return result;
}

VERIFY(0x0273B400, destroyObject_0273B400);
