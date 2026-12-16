#include "paintsplash.h"

struct NativeTable02389D08 {
    u8 _pad0x0C[0x0C];
    be<u32> mFn;
};

struct NativeObj02389D08 {
    u8 _pad0x1C[0x1C];
    gptr<NativeTable02389D08> mTable;
};

PAINTSPLASH_OFFSET(NativeObj02389D08, mTable, 0x1C);

struct DisposeObject02389D08 {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
    u8 _pad0x24[0x24 - 0x10];
    be<u32> mField0x24;
    u8 _pad0x48[0x48 - 0x28];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    gptr<NativeObj02389D08> mField0x50;
};

PAINTSPLASH_OFFSET(DisposeObject02389D08, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(DisposeObject02389D08, mField0x24, 0x24);
PAINTSPLASH_OFFSET(DisposeObject02389D08, mField0x48, 0x48);
PAINTSPLASH_OFFSET(DisposeObject02389D08, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(DisposeObject02389D08, mField0x50, 0x50);

static void disposeObject_02389D08(DisposeObject02389D08* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02389D08, void, self, flag);
    if (self == nullptr) {
        return;
    }
    NativeObj02389D08* field0x50 = self->mField0x50; self->mField0x24 = 0x1003CFC4u;
    if (field0x50 != nullptr) {
        u32 fn = (u32)field0x50->mTable->mFn;
        gabi::call_ptr<void>(fn, gabi::ea(field0x50), 3u);
    }
    gabi::call<void>(0x02389C60, (u32)self->mField0x4C, 3u);
    gabi::call<void>(0x02389CB8, (u32)self->mField0x48, 3u);
    if (&self->mField0x0C != nullptr) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x0C);
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02389D08, disposeObject_02389D08);
