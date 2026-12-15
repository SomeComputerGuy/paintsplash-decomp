#include "paintsplash.h"

struct Vtable02004760 {
    u8 _pad0x0[0x1C];
    be<u32> mFn0x1C;
    u8 _pad0x20[0x14];
    be<u32> mFn0x34;
    u8 _pad0x38[0x34];
    be<u32> mFn0x6C;
};

struct UpdateViaVtable02004760 {
    gptr<Vtable02004760> mVtable;
};

PAINTSPLASH_OFFSET(Vtable02004760, mFn0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable02004760, mFn0x34, 0x34);
PAINTSPLASH_OFFSET(Vtable02004760, mFn0x6C, 0x6C);
PAINTSPLASH_OFFSET(UpdateViaVtable02004760, mVtable, 0x0);

static u32 updateViaVtable_02004760(UpdateViaVtable02004760* self)
{
    PAINTSPLASH_FUNC(0x02004760, u32, self);
    u32 first = gabi::call_ptr<u32>((u32)self->mVtable->mFn0x6C, self, 0u);
    u32 second = gabi::call_ptr<u32>((u32)self->mVtable->mFn0x34, self, 0u, 0u);
    u32 third = gabi::call_ptr<u32>((u32)self->mVtable->mFn0x1C, self);
    return gabi::call<u32>(0x020042C4, third, first, second);
}

VERIFY(0x02004760, updateViaVtable_02004760);
