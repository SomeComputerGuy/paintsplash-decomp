#include "paintsplash.h"

static void setGlobalByState_025678D0(u8* self)
{
    PAINTSPLASH_FUNC(0x025678D0, void, self);
    if (gabi::call<s32>(0x022ECAB8, gabi::load<u32>(0x100B5F00u)) == 0) {
        u8* context = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(gabi::ea(context) + 0x14u, 0u);
        return;
    }
    s32 state = gabi::call<s32>(0x0226DBCC, self);
    if (state == 0) {
        u8* context = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(gabi::ea(context) + 0x14u, 1u);
        return;
    }
    u32 result = gabi::call<u32>(0x022E97D8, (u32)state);
    u8* context = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(gabi::ea(context) + 0x14u, result);
}

VERIFY(0x025678D0, setGlobalByState_025678D0);
