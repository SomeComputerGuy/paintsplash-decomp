#include "paintsplash.h"

struct SoundArchiveInfo026D046C {
    u8 _opaque;
};

static void* soundInfo_026D046C(SoundArchiveInfo026D046C* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D046C, void*, self, id);
    if (gabi::call<u32>(0x026D0464, id) != 1u) {
        return nullptr;
    }
    u32 table = gabi::call<u32>(0x026D0380, self);
    if ((id & 0xFFFFFFu) >= gabi::load<u32>(table)) {
        return nullptr;
    }
    return gabi::at<void>(table + gabi::load<u32>(table + (id & 0xFFFFFFu) * 8u + 8u));
}

VERIFY(0x026D046C, soundInfo_026D046C);
