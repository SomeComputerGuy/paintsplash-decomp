#include "paintsplash.h"

struct Local022DEED8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Local022DEED8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Local022DEED8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Local022DEED8, mField0x8, 0x8);

static u32 checkLocalObject_022DEED8(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x022DEED8, u32, base, index);
    gabi::Local<Local022DEED8> local;
    u32 globalElement = gabi::load<u32>(0x100B5054u + ((index << 2) & 0xFFFFFFFCu));
    gabi::call<void>(0x02250B0C, local.get(), base + 0xCu, globalElement);
    u32 combined = local->mField0x0.get() | local->mField0x4.get();
    u32 lead = combined ? static_cast<u32>(__builtin_clz(combined)) : 32u;
    u32 mask = ((lead << 27) | (lead >> 5)) & 0x07FFFFFFu;
    if (mask != 0)
        return 0;
    u32 object = gabi::call<u32>(0x02414A40, local.get());
    if (object == 0)
        return 0;
    if (gabi::load<u32>(object) == 0)
        return 0;
    return gabi::load<u32>(object + 0x14u) == local->mField0x8.get() ? 1u : 0u;
}

VERIFY(0x022DEED8, checkLocalObject_022DEED8);
