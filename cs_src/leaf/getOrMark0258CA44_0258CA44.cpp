#include "paintsplash.h"
#include "Class_0258CA44.h"
#include "g_globals.h"

static u32 getOrMark0258CA44(Class_0258CA44* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0258CA44, u32, self, argument);
    u32 stored = self->field_0x4.get();
    if ((s32)stored == 0) {
        u32 notify = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
        gabi::store<u32>(notify + 0x14u, 1u);
        return 0;
    }
    u32 lookedUp = gabi::call<u32>(0x0211E564u, argument);
    return gabi::call<u32>(0x02636DC0u, stored, lookedUp);
}

VERIFY(0x0258CA44, getOrMark0258CA44);
