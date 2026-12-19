#include "paintsplash.h"
#include "Class_0273B400.h"

static u32 destroyObject_0273B400(Class_0273B400* self)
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
