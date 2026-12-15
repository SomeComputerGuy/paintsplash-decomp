#include "paintsplash.h"

struct SurfaceInfo0235A844 {
    u8 _pad0xF8[0xF8];
    be<u32> mBuffer0235A844;
    be<u32> mSize0235A844;
};

PAINTSPLASH_OFFSET(SurfaceInfo0235A844, mBuffer0235A844, 0xF8);
PAINTSPLASH_OFFSET(SurfaceInfo0235A844, mSize0235A844, 0xFC);

static void clearSurface0235A844(SurfaceInfo0235A844* self)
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
