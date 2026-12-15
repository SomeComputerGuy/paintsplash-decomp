#include "paintsplash.h"

struct Vtable02004B70 {
    u8 _pad0x1C[0x1C];
    gfn mField0x1C;
    u8 _pad0x6C[0x6C - 0x20];
    gfn mField0x6C;
    u8 _pad0xCC[0xCC - 0x70];
    gfn mField0xCC;
};

struct Self02004B70 {
    be<u32> vtable;
};

PAINTSPLASH_OFFSET(Vtable02004B70, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable02004B70, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable02004B70, mField0xCC, 0xCC);

static void dispatchConvert_02004B70(Self02004B70* self)
{
    PAINTSPLASH_FUNC(0x02004B70, void, self);
    u32 first = gabi::call_ptr<u32>(gabi::at<Vtable02004B70>(self->vtable)->mField0x6C.get(), self, 0);
    u32 second = gabi::call_ptr<u32>(gabi::at<Vtable02004B70>(self->vtable)->mField0x1C.get(), self);
    u32 third = gabi::call_ptr<u32>(gabi::at<Vtable02004B70>(self->vtable)->mField0xCC.get(), self);
    u32 converted = gabi::call<u32>(0x02004B68, second, first);
    gabi::store<u8>(third, (u8)converted);
}

VERIFY(0x02004B70, dispatchConvert_02004B70);
