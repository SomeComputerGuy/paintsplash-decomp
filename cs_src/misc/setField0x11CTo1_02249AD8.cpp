#include "paintsplash.h"

struct Obj02249AD8 {
    u8 _pad0x11C[0x11C];
    be<u8> mField0x11C;
};

PAINTSPLASH_OFFSET(Obj02249AD8, mField0x11C, 0x11C);

static void setField0x11CTo1_02249AD8(u32 unusedArgR3, Obj02249AD8* self)
{
    PAINTSPLASH_FUNC(0x02249AD8, void, unusedArgR3, self);
    self->mField0x11C = 1;
}

VERIFY(0x02249AD8, setField0x11CTo1_02249AD8);
