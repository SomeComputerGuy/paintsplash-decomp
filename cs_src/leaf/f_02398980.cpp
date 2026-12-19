#include "paintsplash.h"
#include "Class_023989D0.h"

struct Globals02398980 {
    u8 _pad0x59BA[0x59BA];
    be<u8> mFlag0x59BA;
    u8 _pad0x59BB[0x52D];
    be<u32> mPtr0x5EE8;
};

PAINTSPLASH_OFFSET(Globals02398980, mFlag0x59BA, 0x59BA);
PAINTSPLASH_OFFSET(Globals02398980, mPtr0x5EE8, 0x5EE8);

static u32 f_02398980(Class_023989D0* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x02398980, u32, self, mode);
    Globals02398980* globals = gabi::at<Globals02398980>((0x100B0000u >> 1u) << 1u);
    u32 result = 0;
    if (globals->mFlag0x59BA != 0 && (mode == 2 || mode == 3) && self->field_0x28 != 0 &&
        self->field_0x178 == 0) {
        return gabi::call<u32>(0x023FF670, globals->mPtr0x5EE8 + 0x140u);
    }
    return result;
}

VERIFY(0x02398980, f_02398980);
