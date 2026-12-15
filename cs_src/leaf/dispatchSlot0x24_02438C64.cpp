#include "paintsplash.h"

struct VtableSlotObject02438C64 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject02438C64 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject02438C64> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject02438C64, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject02438C64, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_02438C64(DispatchObject02438C64* self)
{
    PAINTSPLASH_FUNC(0x02438C64, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x02438C64, dispatchSlot0x24_02438C64);
