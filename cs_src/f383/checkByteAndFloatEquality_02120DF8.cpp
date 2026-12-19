#include "paintsplash.h"
#include "Class_02120DF8.h"
#include "g_globals.h"

struct Local02120DF8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static u32 checkByteAndFloatEquality_02120DF8(Class_02120DF8* self)
{
    PAINTSPLASH_FUNC(0x02120DF8, u32, self);
    if (self->field_0x9 == 0u) return 0u;
    gabi::Local<Local02120DF8> first; gabi::Local<Local02120DF8> second; gabi::call<void>(0x0212EB84, self->field_0x14.get(), first.get()); u32 chained = gabi::call<u32>(0x02414A40, first.get()); u32 resolved = gabi::call<u32>(0x021348B0, chained); gabi::call<void>(0x021AE944, resolved, second.get(), 0u); u32 chainedSecond = gabi::call<u32>(0x02414A40, second.get()); gabi::call<void>(0x021349C0, chainedSecond);
    if (gabi::call<u32>(0x021B69FC, resolved) == 0u) return 0u; if (gabi::call<u32>(0x021B6A30, resolved) != 0u) return 0u; return self->field_0x24 > g_100165B4.get() ? 1u : 0u;
}

VERIFY(0x02120DF8, checkByteAndFloatEquality_02120DF8);
