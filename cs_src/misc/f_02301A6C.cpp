#include "paintsplash.h"
#include "Class_02301A6C.h"

struct Obj02301A6C {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    u8 _pad0xC[0x16 - 0xC];
    be<u8> mField0x16;
};

PAINTSPLASH_OFFSET(Obj02301A6C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02301A6C, mField0x16, 0x16);

static void clear02301A6C(Class_02301A6C* self)
{
    PAINTSPLASH_FUNC(0x02301A6C, void, self);
    if (self->field_0x44 != 0) {
        gabi::call<void>(0x023055E8, (u32)self->field_0x44);
    }
    Obj02301A6C* obj = gabi::at<Obj02301A6C>(self->field_0x48);
    if (obj != nullptr && (u32)obj->mField0x8 == (u32)self->field_0x4C) {
        obj->mField0x16 = 0;
    }
}

VERIFY(0x02301A6C, clear02301A6C);
