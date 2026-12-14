#include "paintsplash.h"

struct Obj02303CDC {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Obj02303CDC, mField0x48, 0x48);

static u32 forwardField0x48To022F568C_02303CDC(Obj02303CDC* self, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x02303CDC, u32, self, floatArgument);
    u32 target = self->mField0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022F568C, target, floatArgument);
}

VERIFY(0x02303CDC, forwardField0x48To022F568C_02303CDC);
