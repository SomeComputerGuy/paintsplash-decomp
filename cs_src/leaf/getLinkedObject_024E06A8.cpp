#include "paintsplash.h"

struct Local024E06A8 {
    be<u32> mField0x0;
    u8 _pad0x4[0x14];
};

static u32 getLinkedObject024E06A8(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x024E06A8, u32, self, arg4, arg5);
    u32 inner = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, inner);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E06A8> local;
    gabi::call<void>(0x021AE9C0, linked, local.get(), arg4, singleton);
    u32 resultObject = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    u32 singleton2 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(singleton2 + 0x14u, 1u);
    return resultObject + 0x2C70u + ((arg5 << 4) & 0xFFFFFFF0u);
}

VERIFY(0x024E06A8, getLinkedObject024E06A8);
