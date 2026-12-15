#include "paintsplash.h"

struct Local02705DE0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Local02705DE0, mField0x8, 0x8);

static u32 computeGlobalValue_02705DE0(u32 arg)
{
    PAINTSPLASH_FUNC(0x02705DE0, u32, arg);
    gabi::store<u32>(0x100CE7CCu, 1u);
    gabi::Local<Local02705DE0> local;
    if (gabi::call<u32>(0x026D172C, arg, local.get()) != 0) {
        gabi::store<u32>(0x100CE7CCu, local->mField0x8.get());
    }
    gabi::store<u16>(0x1018CC00u, 3), gabi::store<u16>(0x1018CC02u, 6);
    u32 result = gabi::call<u32>(0x027057C4, 0x1018CC18u, 0x1018CC00u);
    u32 aligned = (result + 0x3Fu) & 0xFFFFFFC0u;
    return aligned * gabi::load<u32>(0x100CE7CCu) + 0x12C0u;
}

VERIFY(0x02705DE0, computeGlobalValue_02705DE0);
