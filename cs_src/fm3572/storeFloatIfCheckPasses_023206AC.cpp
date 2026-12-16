#include "paintsplash.h"

struct Self023206AC {
    u8 _pad0x00[0x10C];
    be<f32> mField0x10C;
};

PAINTSPLASH_OFFSET(Self023206AC, mField0x10C, 0x10C);

static void storeFloatIfCheckPasses_023206AC(Self023206AC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x023206AC, void, self, value);
    if (gabi::call<u32>(0x02265B30, self) != 0) {
        u32 target;
        target = gabi::call<u32>(0x02265704, self), gabi::store<f32>(target + 0x10Cu, value);
    }
}

VERIFY(0x023206AC, storeFloatIfCheckPasses_023206AC);
