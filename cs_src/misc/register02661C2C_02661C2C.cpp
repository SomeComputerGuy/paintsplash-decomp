#include "paintsplash.h"

struct Self02661C2C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self02661C2C, mField0x4, 0x4);

struct Local02661C2C {
    be<u32> mValue;
};

static u32 registerSelf_02661C2C(Self02661C2C* self, u32 argumentR4, u32 argumentR5, u32 argumentR6, u32 argumentR7)
{
    PAINTSPLASH_FUNC(0x02661C2C, u32, self, argumentR4, argumentR5, argumentR6, argumentR7);
    u32 result = gabi::call<u32>(0x02660914, 0u, argumentR4, argumentR5, argumentR6, argumentR7);
    gabi::Local<Local02661C2C> local;
    local->mValue = gabi::ea(self) + 4u;
    gabi::call<void>(0x026965E0, self, local.get(), result);
    return result;
}

VERIFY(0x02661C2C, registerSelf_02661C2C);
