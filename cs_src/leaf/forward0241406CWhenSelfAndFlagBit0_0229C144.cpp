#include "paintsplash.h"

struct Obj0229C144 {
    u8 _opaque;
};

static void forward0241406CWhenSelfAndFlagBit0_0229C144(Obj0229C144* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0229C144, void, self, flag);
    if (self == nullptr) {
        return;
    }
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0229C144, forward0241406CWhenSelfAndFlagBit0_0229C144);
