#include "paintsplash.h"
#include "Class_024242A0.h"

struct Vtable02424218 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct HeldObject02424218 {
    u8 _pad0x2B4[0x2B4];
    gptr<Vtable02424218> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(Vtable02424218, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(HeldObject02424218, mVtable0x2B4, 0x2B4);

static void releaseHeldObjects_02424218(Class_024242A0* self)
{
    PAINTSPLASH_FUNC(0x02424218, void, self);
    u32 first = self->field_0xEC; if ((s32)first != 0) { gabi::call<void>(0x02377884, first); self->field_0xEC = 0u; }
    u32 second = self->field_0xE8; if ((s32)second != 0) { HeldObject02424218* object = gabi::at<HeldObject02424218>(second); gabi::call_ptr<void>(object->mVtable0x2B4->mFunc0x34.get(), object); self->field_0xE8 = 0u; }
    u32 third = self->field_0xF0; if ((s32)third != 0) { HeldObject02424218* object = gabi::at<HeldObject02424218>(third); gabi::call_ptr<void>(object->mVtable0x2B4->mFunc0x34.get(), object); self->field_0xF0 = 0u; }
}

VERIFY(0x02424218, releaseHeldObjects_02424218);
