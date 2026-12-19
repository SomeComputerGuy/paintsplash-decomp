#include "paintsplash.h"
#include "Class_025D9DD4.h"

static void markInitializedUnderMutex_025D9DD4(Class_025D9DD4* self)
{
    PAINTSPLASH_FUNC(0x025D9DD4, void, self);
    u8* mutex = gabi::at<u8>(gabi::ea(self) + 0x8Cu);
    gabi::call<void>(0xC0004650u, mutex);
    self->field_0x60 = 0;
    gabi::call<void>(0xC0004658u, mutex);
    self->field_0x70 = 1;
}

VERIFY(0x025D9DD4, markInitializedUnderMutex_025D9DD4);
