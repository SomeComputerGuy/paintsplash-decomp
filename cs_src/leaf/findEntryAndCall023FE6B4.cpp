#include "paintsplash.h"

struct KeyHolder023FE6B4 {
    be<u32> mKey0x0;
};

PAINTSPLASH_OFFSET(KeyHolder023FE6B4, mKey0x0, 0);

static void findEntryAndCall023FE6B4(u8* base, KeyHolder023FE6B4* keyHolder, u8* arg)
{
    PAINTSPLASH_FUNC(0x023FE6B4, void, base, keyHolder, arg);
    u32 key = keyHolder->mKey0x0.get();
    u32 table = gabi::ea(base) + 0x3F7B18u;
    for (u32 offset = 0u; offset < 20u * 0x4FCu; offset += 0x4FCu) {
        if (gabi::load<u32>(table + offset + 4u) == key) {
            gabi::call<void>(0x02401A24, gabi::at<u8>(table + offset), arg);
            return;
        }
    }
}

VERIFY(0x023FE6B4, findEntryAndCall023FE6B4);
