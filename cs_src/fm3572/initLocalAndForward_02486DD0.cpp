#include "paintsplash.h"
#include "g_globals.h"

struct Local02486DD0 {
    u8 _pad0x00[0x14];
};

static void initLocalAndForward_02486DD0(u32 argument)
{
    PAINTSPLASH_FUNC(0x02486DD0, void, argument);
    gabi::Local<Local02486DD0> local;
    u32 first = gabi::call<u32>(0x0211E564, argument);
    gabi::call<void>(0x0224B60C, local.get(), first);
    u32 check = gabi::call<u32>(0x02414A40, local.get());
    if (check != 0) {
        u32 inner = gabi::call<u32>(0x02244E94, local.get());
        gabi::call<void>(0x02247558, inner);
    }
    u32 holder = g_100B5F3C.get();
    u32 unlocked = gabi::call<u32>(0x0211CF98, holder);
    gabi::store<u32>(unlocked + 0x14u, 1u);

}

VERIFY(0x02486DD0, initLocalAndForward_02486DD0);
