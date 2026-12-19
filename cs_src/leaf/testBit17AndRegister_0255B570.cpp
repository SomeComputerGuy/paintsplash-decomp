#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0255B570 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0255B570, mField0x14, 0x14);

static u32 testBit17AndRegister_0255B570(u32 argument)
{
    PAINTSPLASH_FUNC(0x0255B570, u32, argument);
    u32 object = gabi::call<u32>(0x0226DBCC, argument);
    Singleton0255B570* singleton = gabi::call<Singleton0255B570*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    u32 flags = gabi::call<u32>(0x0226540C, object);
    return (flags & 0x20000u) != 0u ? 1u : 0u;
}

VERIFY(0x0255B570, testBit17AndRegister_0255B570);
