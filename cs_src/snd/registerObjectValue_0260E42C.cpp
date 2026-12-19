#include "paintsplash.h"
#include "g_globals.h"

struct RegisterLocal0260E42C {
    be<u32> mValue0x0;
    u8 _pad0x4[4];
};

PAINTSPLASH_OFFSET(RegisterLocal0260E42C, mValue0x0, 0x0);

static void registerObjectValue_0260E42C(u32 obj)
{
    PAINTSPLASH_FUNC(0x0260E42C, void, obj);
    gabi::FrameLocal<RegisterLocal0260E42C> local(sizeof(RegisterLocal0260E42C));
    local->mValue0x0 = gabi::call<u32>(0x02384C20, g_100B5EC8.get(), 0x1008F088u, 0u);
    gabi::call<void>(0x0241869C, obj, local.get());
}

VERIFY(0x0260E42C, registerObjectValue_0260E42C);
