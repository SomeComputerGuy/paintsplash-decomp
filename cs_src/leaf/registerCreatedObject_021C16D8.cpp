#include "paintsplash.h"
#include "Class_021C16D8.h"

static void registerCreatedObject_021C16D8(Class_021C16D8* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x021C16D8, void, self, secondArg);
    u32 result = gabi::call<u32>(0x021C106C, self, secondArg);
    self->mResult0x325C = result;
    if (result != 0xFFFFFFFFu) {
        self->mFlags0x120 |= 4u;
    }
}

VERIFY(0x021C16D8, registerCreatedObject_021C16D8);
