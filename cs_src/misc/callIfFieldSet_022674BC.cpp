#include "paintsplash.h"
struct Self022674BC {
    u8 _pad0x92C[0x92C];
    be<u32> mField0x92C;
};
PAINTSPLASH_OFFSET(Self022674BC, mField0x92C, 0x92C);
static void callIfFieldSet_022674BC(Self022674BC* self)
{
    PAINTSPLASH_FUNC(0x022674BC, void, self);
    if (self->mField0x92C.get() == 0)
        return;
    u32 result = gabi::call<u32>(0x0225E4B0);
    if (result == 0)
        return;
    gabi::call<void>(0x0225891C, self->mField0x92C.get(), result);
}
VERIFY(0x022674BC, callIfFieldSet_022674BC);
