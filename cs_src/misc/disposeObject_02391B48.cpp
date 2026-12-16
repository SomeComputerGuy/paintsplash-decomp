#include "paintsplash.h"

struct NativeTable02391B48 {
    u8 _pad0x0C[0x0C];
    be<u32> mFn;
};

struct NativeObj02391B48 {
    u8 _pad0x1C[0x1C];
    gptr<NativeTable02391B48> mTable;
};

PAINTSPLASH_OFFSET(NativeObj02391B48, mTable, 0x1C);

struct DisposeObject02391B48 {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
    u8 _pad0x24[0x24 - 0x10];
    be<u32> mField0x24;
    u8 _pad0x50[0x50 - 0x28];
    be<u32> mField0x50;
    be<u32> mField0x54;
    gptr<NativeObj02391B48> mField0x58;
};

PAINTSPLASH_OFFSET(DisposeObject02391B48, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(DisposeObject02391B48, mField0x24, 0x24);
PAINTSPLASH_OFFSET(DisposeObject02391B48, mField0x50, 0x50);
PAINTSPLASH_OFFSET(DisposeObject02391B48, mField0x54, 0x54);
PAINTSPLASH_OFFSET(DisposeObject02391B48, mField0x58, 0x58);

static void disposeObject_02391B48(DisposeObject02391B48* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02391B48, void, self, flag);
    if (self == nullptr) {
        return;
    }
    NativeObj02391B48* field0x58 = self->mField0x58; self->mField0x24 = 0x1003E0C8u;
    if (field0x58 != nullptr) {
        u32 fn = (u32)field0x58->mTable->mFn;
        gabi::call_ptr<void>(fn, gabi::ea(field0x58), 3u);
    }
    gabi::call<void>(0x02391AA0, (u32)self->mField0x54, 3u);
    gabi::call<void>(0x02391AF8, (u32)self->mField0x50, 3u);
    if (&self->mField0x0C != nullptr) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x0C);
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02391B48, disposeObject_02391B48);
