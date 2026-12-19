#include "paintsplash.h"
#include "Class_021DCAAC.h"

static void initializeAndMaybeFlush_021DCAAC(Class_021DCAAC* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021DCAAC, void, self, flag);
    if (self == nullptr)
        return;
    self->mVTable0x138 = 0x10021C2Cu; gabi::call<void>(0x021DCA40, self); gabi::call<void>(0x021DCD38, self, 0u);
    if ((flag & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021DCAAC, initializeAndMaybeFlush_021DCAAC);
