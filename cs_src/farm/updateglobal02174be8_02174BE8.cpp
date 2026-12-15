#include "paintsplash.h"

struct GlobalObj02174BE8 {
    u8 _pad0x00[0xF4];
    be<s32> mField0xF4;
};

struct Obj02174BE8 {
    u8 _pad0x00[0x01];
    be<u8> mField0x01;
};

PAINTSPLASH_OFFSET(GlobalObj02174BE8, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Obj02174BE8, mField0x01, 0x01);

static void updateGlobal02174BE8(Obj02174BE8* self)
{
    PAINTSPLASH_FUNC(0x02174BE8, void, self);
    if (self->mField0x01.get() == 0) {
        return;
    }
    GlobalObj02174BE8* global = gabi::at<GlobalObj02174BE8>(gabi::load<u32>(0x100B5F54u));
    if (global->mField0xF4.get() <= 0) {
        gabi::call<void>(0x02212418, global, 1u, 0u);
    }
    gabi::call<void>(0x0216C8D8, self);
}

VERIFY(0x02174BE8, updateGlobal02174BE8);
