#include "paintsplash.h"
#include "Class_0249F298.h"
#include "g_globals.h"

struct MutexInstance0249F298 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance0249F298, mField0x14, 0x14);

static u32 isRegisteredHandler_0249F298(Class_0249F298* self)
{
    PAINTSPLASH_FUNC(0x0249F298, u32, self);
    gabi::at<MutexInstance0249F298>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
    if ((u32)self->field_0x0 | (u32)self->field_0x4) {
        return gabi::call<u32>(0x02414A40, self) != 0u ? 1u : 0u;
    }
    return 0u;
}

VERIFY(0x0249F298, isRegisteredHandler_0249F298);
