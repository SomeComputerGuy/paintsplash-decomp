#include "paintsplash.h"
#include "Class_02590C30.h"
#include "g_globals.h"

struct Ctx02590C30 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx02590C30, mField0x14, 0x14);

static void markBasedOnField_02590C30(Class_02590C30* self, u32 second)
{
    PAINTSPLASH_FUNC(0x02590C30, void, self, second);
    u32 field = self->field_0x0;
    if ((s32)field != 0) {
        u32 result = gabi::call<u32>(0x02662E64, field, second);
        if ((s32)result == 0) {
            Ctx02590C30* ctx = gabi::call<Ctx02590C30*>(0x0211CF98, g_100B5F3C.get());
            ctx->mField0x14 = 0;
            return;
        }
    }
    Ctx02590C30* ctx = gabi::call<Ctx02590C30*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1;
}

VERIFY(0x02590C30, markBasedOnField_02590C30);
