#include "paintsplash.h"

static u32 initHandleOrSetErrno_02749BA0(u32 self)
{
    PAINTSPLASH_FUNC(0x02749BA0, u32, self);
    u32 handle = gabi::call<u32>(0x0274E528, self);
    if (handle == 0u) {
        gabi::call<void>(0xC0004818u, 9u);
        return gabi::call<u32>(0x0274E53C, 0xFFFFFFFFu);
    }
    gabi::call<u32>(0x02749814, handle);
    u32 result = gabi::call<u32>(0x02749AFC, handle);
    gabi::call<u32>(0x0274983C, handle);
    gabi::call<u32>(0x027497E4, handle);
    return gabi::call<u32>(0x0274E53C, result);
}

VERIFY(0x02749BA0, initHandleOrSetErrno_02749BA0);
