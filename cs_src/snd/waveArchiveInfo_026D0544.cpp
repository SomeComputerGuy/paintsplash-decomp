#include "paintsplash.h"

struct SoundArchiveInfo026D0544 {
    u8 _opaque;
};

static void* waveArchiveInfo_026D0544(SoundArchiveInfo026D0544* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D0544, void*, self, id);
    if (gabi::call<u32>(0x026D0464, id) != 5u) {
        return nullptr;
    }
    u32 table = gabi::call<u32>(0x026D03EC, self);
    if (gabi::load<u32>(table) == 0 || gabi::load<u32>(table) - (id % 16777216u) - 1u > gabi::load<u32>(table) - 1u) {
        return nullptr;
    }
    return gabi::at<void>(table + gabi::load<u32>(table + (id % 16777216u) * 8u + 8u));
}

VERIFY(0x026D0544, waveArchiveInfo_026D0544);
