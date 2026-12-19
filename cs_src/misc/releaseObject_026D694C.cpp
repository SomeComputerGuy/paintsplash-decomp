#include "paintsplash.h"
#include "Class_02704C18.h"

static void releaseObject_026D694C(Class_02704C18* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026D694C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x34 = 0x100AB4B0u;
    gabi::call<void>(0x0274F408, reinterpret_cast<u8*>(self) + 8, 2);
    if ((flags & 1) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026D694C, releaseObject_026D694C);
