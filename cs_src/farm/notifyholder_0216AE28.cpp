#include "paintsplash.h"

struct FnHolder0216AE28 {
    u8 _pad0x00[0x1C];
    gfn mFunc0x1C;
};

struct Mid0216AE28 {
    u8 _pad0x00[0x04];
    gptr<FnHolder0216AE28> mHolder0x04;
};

struct Obj0216AE28 {
    u8 _pad0x00[0x09];
    be<u8> mField0x09;
    u8 _pad0x0A[0x43E];
    gptr<Mid0216AE28> mMid0x448;
    u8 _pad0x44C[0x25];
    be<u8> mField0x471;
};

PAINTSPLASH_OFFSET(Obj0216AE28, mField0x09, 0x09);
PAINTSPLASH_OFFSET(Obj0216AE28, mMid0x448, 0x448);
PAINTSPLASH_OFFSET(Obj0216AE28, mField0x471, 0x471);
PAINTSPLASH_OFFSET(Mid0216AE28, mHolder0x04, 0x04);
PAINTSPLASH_OFFSET(FnHolder0216AE28, mFunc0x1C, 0x1C);

static void notifyHolder0216AE28(Obj0216AE28* self)
{
    PAINTSPLASH_FUNC(0x0216AE28, void, self);
    if (self->mField0x09.get() == 0) {
        return;
    }
    gabi::call<void>(0x0216ACC0, self);
    if (self->mField0x471.get() == 0) {
        return;
    }
    Mid0216AE28* mid = self->mMid0x448.get();
    u32 fn = mid->mHolder0x04->mFunc0x1C.get();
    gabi::call_ptr<void>(fn, mid);
}

VERIFY(0x0216AE28, notifyHolder0216AE28);
