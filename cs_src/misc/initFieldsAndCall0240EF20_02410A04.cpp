#include "paintsplash.h"

struct Obj02410A04 {
    u8 _pad0x2FC[0x2FC];
    be<u32> mField0x2FC;
    be<u32> mField0x300;
    be<f32> mField0x304;
};

PAINTSPLASH_OFFSET(Obj02410A04, mField0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Obj02410A04, mField0x300, 0x300);
PAINTSPLASH_OFFSET(Obj02410A04, mField0x304, 0x304);

static void initFieldsAndCall0240EF20_02410A04(Obj02410A04* self)
{
    PAINTSPLASH_FUNC(0x02410A04, void, self);
    f32 value = gabi::load<f32>(0x10043944); self->mField0x304 = value; self->mField0x300 = 1; self->mField0x2FC += 1; gabi::call<void>(0x0240EF20, self, value);
}

VERIFY(0x02410A04, initFieldsAndCall0240EF20_02410A04);
