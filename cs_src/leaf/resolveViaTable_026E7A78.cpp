#include "paintsplash.h"

struct FnHolder026E7A78 {
    u8 _pad0x24[0x24];
    gfn mFunc0x24;
};

struct Self026E7A78 {
    be<u32> mField0x0;
    u8 _pad0x4[0x204];
    gptr<FnHolder026E7A78> mHolder0x208;
};

struct Cell026E7A78 {
    be<u32> mValue0x0;
};

struct Pair026E7A78 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026E7A78, mHolder0x208, 0x208);
PAINTSPLASH_OFFSET(FnHolder026E7A78, mFunc0x24, 0x24);

static void resolveViaTable_026E7A78(Self026E7A78* self, s32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x026E7A78, void, self, arg2, arg3);
    if (arg2 == -1) {
        return;
    }
    gabi::Local<Cell026E7A78> cell;
    cell->mValue0x0 = 0xFFFFFFFFu;
    u32 lookedUp = gabi::call<u32>(0x026D14C8, self->mField0x0.get(), (u32)arg2, cell.get());
    if (lookedUp == 0) {
        return;
    }
    FnHolder026E7A78* holder = self->mHolder0x208.get();
    u32 dispatched = gabi::call_ptr<u32>(holder->mFunc0x24.get(), self, cell->mValue0x0.get());
    if (dispatched == 0) {
        return;
    }
    gabi::Local<Pair026E7A78> pair;
    gabi::call<void>(0x026F67BC, pair.get(), dispatched);
    Pair026E7A78* result = gabi::at<Pair026E7A78>(gabi::call<u32>(0x026F69D8, pair.get()));
    if (result == nullptr) {
        return;
    }
    if (result->mField0x0 == 0) {
        return;
    }
    u32 resultAddr = gabi::ea(result);
    if (resultAddr + 4 == 0) {
        return;
    }
    gabi::call<void>(0x026E7914, self, result->mField0x4.get(), arg3);
}

VERIFY(0x026E7A78, resolveViaTable_026E7A78);
