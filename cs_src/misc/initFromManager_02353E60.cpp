#include "paintsplash.h"

static u32 initFromManager_02353E60(u32 self, u32 src, u32 value, u32 limit)
{
    PAINTSPLASH_FUNC(0x02353E60, u32, self, src, value, limit);
    u32 manager = src + 4;
    if (gabi::load<u32>(manager) == 0u) {
        gabi::call<void>(0x02353E04, manager, src);
    }
    if (gabi::load<u32>(manager + 4) > limit) {
        return 0;
    }
    gabi::store<u32>(self + 0x10, value);
    {
        u32 node = gabi::load<u32>(manager);
        u32 result = gabi::load<u32>(node);
        if ((s32)result != 0) {
            result = ((value + 0x3F) & 0xFFFFFFC0u) + gabi::load<u32>(node + 4);
        }
        u32 field = self;
        u16 tag;
        gabi::store<u32>(field, result);
        field += 0xC;
        gabi::store<u32>(field, result);
        field -= 4;
        gabi::store<u32>(field, 8u);
        field -= 2, tag = gabi::load<u16>(src + 2);
        gabi::store<u16>(field, tag);
        field -= 2;
        gabi::store<u16>(field, tag);
    }
    return 1;
}

VERIFY(0x02353E60, initFromManager_02353E60);
