#include "paintsplash.h"

struct SoundArchiveInfo026D061C {
    u8 _opaque;
};

static void* groupInfo_026D061C(SoundArchiveInfo026D061C* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D061C, void*, self, id);
    if (gabi::call<u32>(0x026D0464, id) != 6u) {
        return nullptr;
    }
    u32 table = gabi::call<u32>(0x026D038C, self);
    if ((id % 16777216u) >= gabi::load<u32>(table)) {
        return nullptr;
    }
    return gabi::at<void>(table + gabi::load<u32>(table + (id % 16777216u) * 8u + 8u));
}

VERIFY(0x026D061C, groupInfo_026D061C);
