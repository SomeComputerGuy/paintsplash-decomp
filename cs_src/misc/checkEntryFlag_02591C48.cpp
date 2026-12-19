#include "paintsplash.h"
#include "g_globals.h"

struct Entry02591C48 {
    u8 _pad0x4[0x4];
    be<u32> mField0x04;
};

struct Global02591C48 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Entry02591C48, mField0x04, 0x4);
PAINTSPLASH_OFFSET(Global02591C48, mField0x14, 0x14);

static u32 checkEntryFlag_02591C48(u8* self)
{
    PAINTSPLASH_FUNC(0x02591C48, u32, self);
    u32 global = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Global02591C48>(global)->mField0x14 = 1; u32 temporary = gabi::call<u32>(0x0211E564, self);
    u32 entry = gabi::call<u32>(0x0220330C, temporary); u32 result = 0;
    if (entry != 0 && gabi::at<Entry02591C48>(entry)->mField0x04 == 1) {
        if (gabi::call<u32>(0x022C80E0, entry, 0u) != 0) {
            result = 1;
        }
    }
    return result & 0xFFu;
}

VERIFY(0x02591C48, checkEntryFlag_02591C48);
