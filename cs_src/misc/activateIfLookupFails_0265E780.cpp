#include "paintsplash.h"
#include "Class_0265E780.h"

struct Local0265E780 {
    u8 _pad0x18[0x18];
};

static void activateIfLookupFails_0265E780(Class_0265E780* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0265E780, void, self, param);
    u32 result = gabi::call<u32>(0x0264DB5C, self->field_0x30.get());
    if (result == 0) {
        self->mActive0x5A = 1;
        gabi::FrameLocal<Local0265E780> local(8u & ~3u);
        u32 prepared = gabi::call<u32>(0x02676304, local.get(), 9u);
        gabi::call<void>(0x026764C4, param, prepared, 0u);
        gabi::call<void>(0x02676360, local.get(), 2u);
    }
}

VERIFY(0x0265E780, activateIfLookupFails_0265E780);
