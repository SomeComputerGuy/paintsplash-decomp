#include "paintsplash.h"
#include "g_globals.h"

struct Object02338AA8 {
    be<u32> mField0x00;
};

static void releaseEntry02338AA8(Object02338AA8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02338AA8, void, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    u32 entryAddress = gabi::ea(self) + offset;
    if (gabi::load<u32>(entryAddress) != 0) {
        gabi::call<void>(0x02698014, gabi::ea(self) + 0x14u + index * 0xC4u);
        u32 value = gabi::load<u32>(entryAddress);
        gabi::call<void>(0x0233D954, g_100B5EE4.get(), value);
        gabi::store<u32>(entryAddress, 0u);
    }
}

VERIFY(0x02338AA8, releaseEntry02338AA8);
