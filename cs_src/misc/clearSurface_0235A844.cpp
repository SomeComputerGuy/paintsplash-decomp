#include "paintsplash.h"
#include "Class_0235A89C.h"

static void clearSurface0235A844(Class_0235A89C* self)
{
    PAINTSPLASH_FUNC(0x0235A844, void, self);
    if (self->mBuffer0235A844.get() != 0u) {
        if (self->mSize0235A844.get() != 0u) {
            gabi::call<void*>(0xC0004898, gabi::at<u8>(self->mBuffer0235A844.get()), 0xCCu, self->mSize0235A844.get());
            gabi::call<void>(0xC0004F70u, 0x40u, gabi::at<u8>(self->mBuffer0235A844.get()), self->mSize0235A844.get());
        }
    }
}

VERIFY(0x0235A844, clearSurface0235A844);
