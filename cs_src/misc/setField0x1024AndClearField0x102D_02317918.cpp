#include "paintsplash.h"

struct Obj02317918 {
    u8 _pad0x1024[0x1024];
    be<u8> mField0x1024;
    u8 _pad0x1025[0x8];
    be<u8> mField0x102D;
};

PAINTSPLASH_OFFSET(Obj02317918, mField0x1024, 0x1024);
PAINTSPLASH_OFFSET(Obj02317918, mField0x102D, 0x102D);

static void setField0x1024AndClearField0x102D02317918(Obj02317918* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02317918, void, self, value);
    self->mField0x1024 = (u8)value, self->mField0x102D = 0;
}
VERIFY(0x02317918, setField0x1024AndClearField0x102D02317918);
