#include "paintsplash.h"

struct SoundArchiveInfo026D04D8 {
    u8 _opaque;
};

static void* bankInfo_026D04D8(SoundArchiveInfo026D04D8* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D04D8, void*, self, id);
    if (gabi::call<u32>(0x026D0464, id) != 3u) {
        return nullptr;
    }
    u32 table = gabi::call<u32>(0x026D03E0, self);
    if (gabi::load<u32>(table) == 0 || gabi::load<u32>(table) - (id % 16777216u) - 1u > gabi::load<u32>(table) - 1u) {
        return nullptr;
    }
    return gabi::at<void>(table + gabi::load<u32>(table + (id % 16777216u) * 8u + 8u));
}

VERIFY(0x026D04D8, bankInfo_026D04D8);
