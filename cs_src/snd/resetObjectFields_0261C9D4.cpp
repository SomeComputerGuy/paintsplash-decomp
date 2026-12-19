#include "paintsplash.h"
#include "Class_026176D8.h"

static void resetObjectFields_0261C9D4(Class_026176D8* obj)
{
    PAINTSPLASH_FUNC(0x0261C9D4, void, obj);
    obj->field_0x1424 = 0xFFFFFFFFu;
    gabi::store<u64>(gabi::ea(obj) + 0x1434u, 0x00000000FFFFFFFFull);
    gabi::store<u64>(gabi::ea(obj) + 0x143Cu, 0xFFFFFFFF00000000ull);
    {
        const u32 offsets[3] = {0x144Cu, 0x144Eu, 0x144Fu};
        for (u32 offset : offsets)
            gabi::store<u8>(gabi::ea(obj) + offset, 0u);
    }
    u32 ret = gabi::call<u32>(0x02611510, obj);
    gabi::call<void>(0x0242C654, gabi::load<u32>(ret + 0x58u));
}

VERIFY(0x0261C9D4, resetObjectFields_0261C9D4);
