#include "paintsplash.h"
#include "Class_10036FB4.h"

static u32 getState_02314D50(Class_10036FB4* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x02314D50, u32, self, mode);
    if (mode == 0) return static_cast<u32>(self->field_0x1024);
    if (static_cast<u32>(self->field_0x1024) != 0u) return 1u;
    return gabi::call<s32>(0x02313D94, reinterpret_cast<u8*>(self) + 0x101Eu) != 0 ? 1u : 0u;
}

VERIFY(0x02314D50, getState_02314D50);
