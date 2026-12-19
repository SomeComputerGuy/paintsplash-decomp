#include "paintsplash.h"
#include "Class_020D2048.h"

static s32 getEntryValue_020CB508(Class_020D2048* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020CB508, s32, self, index);
    if (index >= self->field_0xE0.get()) {
        gabi::call<void>(0x020C2120, self, 0x100105E0u);
        return 0;
    }
    u32 entry = self->field_0xDC.get() + ((index << 3) & 0xFFFFFFF8u);
    return (s32)gabi::load<s16>(entry + 6u);
}

VERIFY(0x020CB508, getEntryValue_020CB508);
