#include "paintsplash.h"
#include "Class_02174C44.h"
#include "g_globals.h"

struct GlobalObj02174BE8 {
    u8 _pad0x00[0xF4];
    be<s32> mField0xF4;
};

PAINTSPLASH_OFFSET(GlobalObj02174BE8, mField0xF4, 0xF4);

static void updateGlobal02174BE8(Class_02174C44* self)
{
    PAINTSPLASH_FUNC(0x02174BE8, void, self);
    if (self->field_0x1.get() == 0) {
        return;
    }
    GlobalObj02174BE8* global = gabi::at<GlobalObj02174BE8>(g_100B5F54.get());
    if (global->mField0xF4.get() <= 0) {
        gabi::call<void>(0x02212418, global, 1u, 0u);
    }
    gabi::call<void>(0x0216C8D8, self);
}

VERIFY(0x02174BE8, updateGlobal02174BE8);
