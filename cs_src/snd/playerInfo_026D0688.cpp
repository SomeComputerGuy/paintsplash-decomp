#include "paintsplash.h"

struct SoundArchiveInfo026D0688 {
    u8 _opaque;
};

static void* playerInfo_026D0688(SoundArchiveInfo026D0688* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D0688, void*, self, id);
    if (gabi::call<u32>(0x026D0464, id) != 4u) {
        return nullptr;
    }
    u32 table = gabi::call<u32>(0x026D0398, self);
    if (gabi::load<u32>(table) == 0 || gabi::load<u32>(table) - (id % 16777216u) - 1u > gabi::load<u32>(table) - 1u) {
        return nullptr;
    }
    return gabi::at<void>(table + gabi::load<u32>(table + (id % 16777216u) * 8u + 8u));
}

VERIFY(0x026D0688, playerInfo_026D0688);
