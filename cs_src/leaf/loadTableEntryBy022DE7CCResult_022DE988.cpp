#include "paintsplash.h"

struct Holder022DE988 {
    u8 _pad0x9A8[0x9A8];
    be<u32> mField0x9A8;
};

PAINTSPLASH_OFFSET(Holder022DE988, mField0x9A8, 0x9A8);

static u32 loadTableEntryBy022DE7CCResult_022DE988(Holder022DE988* self)
{
    PAINTSPLASH_FUNC(0x022DE988, u32, self);
    u32 result = gabi::call<u32>(0x022DE7CC, self);
    u32 offset = (result << 3) & 0xFFFFFFF8u;
    return gabi::load<u32>(0x1003344Cu + offset);
}

VERIFY(0x022DE988, loadTableEntryBy022DE7CCResult_022DE988);
