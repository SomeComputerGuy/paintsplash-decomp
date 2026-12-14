#include "paintsplash.h"

struct Owner0240B068 {
    u8 _pad0x2CF[0x2CF];
    be<u8> mField0x2CF;
};

PAINTSPLASH_OFFSET(Owner0240B068, mField0x2CF, 0x2CF);

static u32 callAC60WithToggledField0x2CF_0240B068(Owner0240B068* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0240B068, u32, self, arg1);
    return gabi::call<u32>(0x0240AC60, self, arg1, (u32)(self->mField0x2CF ^ 1u));
}

VERIFY(0x0240B068, callAC60WithToggledField0x2CF_0240B068);
