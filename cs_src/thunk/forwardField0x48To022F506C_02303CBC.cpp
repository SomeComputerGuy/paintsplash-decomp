#include "paintsplash.h"

struct Inner02303CBC {
    u8 _opaque;
};

struct Obj02303CBC {
    u8 _pad0x48[0x48];
    gptr<Inner02303CBC> mField0x48;
};

PAINTSPLASH_OFFSET(Obj02303CBC, mField0x48, 0x48);

static void forwardField0x48To022F506C_02303CBC(Obj02303CBC* self)
{
    PAINTSPLASH_FUNC(0x02303CBC, void, self);
    Inner02303CBC* inner = self->mField0x48.get();
    if (!inner) return;
    gabi::call<void>(0x022F506C, inner);
}

VERIFY(0x02303CBC, forwardField0x48To022F506C_02303CBC);
