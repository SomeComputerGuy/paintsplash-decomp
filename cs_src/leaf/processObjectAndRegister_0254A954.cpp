#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0254A954 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0254A954, mField0x14, 0x14);

static void processObjectAndRegister_0254A954(u32 argument)
{
    PAINTSPLASH_FUNC(0x0254A954, void, argument);
    Singleton0254A954* singleton = gabi::call<Singleton0254A954*>(0x0211CF98, g_100B5F3C.get());
    u32 first = gabi::call<u32>(0x0226DBCC, argument);
    u32 second = gabi::call<u32>(0x022C4B38, first);
    gabi::call<void>(0x022C8154, second);
    singleton->mField0x14 = 1u;
}

VERIFY(0x0254A954, processObjectAndRegister_0254A954);
