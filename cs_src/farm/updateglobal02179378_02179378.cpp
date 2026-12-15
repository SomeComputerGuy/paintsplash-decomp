#include "paintsplash.h"

struct GlobalObj02179378 {
    u8 _pad0x00[0xF4];
    be<s32> mField0xF4;
};

struct Obj02179378 {
    u8 _pad0x00[0x01];
    be<u8> mField0x01;
};

PAINTSPLASH_OFFSET(GlobalObj02179378, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Obj02179378, mField0x01, 0x01);

static void updateGlobal02179378(Obj02179378* self)
{
    PAINTSPLASH_FUNC(0x02179378, void, self);
    if (self->mField0x01.get() == 0) {
        return;
    }
    GlobalObj02179378* global = gabi::at<GlobalObj02179378>(gabi::load<u32>(0x100B5F54u));
    if (global->mField0xF4.get() <= 0) {
        gabi::call<void>(0x02212418, global, 1u, 0u);
    }
    gabi::call<void>(0x0216C8D8, self);
}

VERIFY(0x02179378, updateGlobal02179378);
