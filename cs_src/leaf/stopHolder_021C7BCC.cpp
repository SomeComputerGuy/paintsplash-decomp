#include "paintsplash.h"
#include "Class_021C7BCC.h"

static void stopHolder_021C7BCC(Class_021C7BCC* self)
{
    PAINTSPLASH_FUNC(0x021C7BCC, void, self);
    if (self->mHandle0x98.get() != 0u) {
        if (gabi::call<u32>(0x021C888C, self->mHandle0x98.get()) != 0u) {
            u32 second = gabi::call<u32>(0x021C888C, self->mHandle0x98.get());
            gabi::call<void>(0x0238DBC4, second);
        }
    }
    self->field_0xE7 = 0u;
}

VERIFY(0x021C7BCC, stopHolder_021C7BCC);
