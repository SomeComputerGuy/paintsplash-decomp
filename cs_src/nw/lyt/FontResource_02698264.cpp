#include "paintsplash.h"

struct FontResource02698264 {
    u8 _pad0x08[0x08];
    gptr<void> mFile;
};

struct FontFile02698264 {
    be<u32> mMagic;
};

PAINTSPLASH_OFFSET(FontResource02698264, mFile, 0x08);
PAINTSPLASH_OFFSET(FontFile02698264, mMagic, 0x00);

static u32 load_02698264(FontResource02698264* self, FontFile02698264* resource)
{
    PAINTSPLASH_FUNC(0x02698264, u32, self, resource);
    if (gabi::ea(self->mFile)) return 0;
    void* font = nullptr;
    if (resource->mMagic == 0x46464E55u) {
        font = gabi::call<void*>(0x026980BC, resource, 0x46494E46u);
    } else {
        if (!gabi::call<u32>(0x02698CDC, resource, 0x46464E54u, 0x03000000u, 2u)) return 0;
        font = gabi::call<void*>(0x026980FC, resource);
    }
    if (!font) return 0;
    void* pairs = gabi::call<void*>(0x026980BC, resource, 0x4B524E47u);
    gabi::call<void>(0x02698B34, self, resource, font, pairs);
    gabi::call<void>(0x0269847C, self);
    return 1;
}

VERIFY(0x02698264, load_02698264);
