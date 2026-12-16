#include "paintsplash.h"

struct Self026DF14C {
    u8 _pad0x0[0x368];
    be<s32> mField0x368;
    be<u32> mField0x36C;
    be<u32> mField0x370;
    be<u8> mField0x374;
    be<u8> mField0x375;
    be<u8> mField0x376;
};

PAINTSPLASH_OFFSET(Self026DF14C, mField0x376, 0x376);
PAINTSPLASH_OFFSET(Self026DF14C, mField0x368, 0x368);

static void resetState026DF14C(Self026DF14C* self)
{
    PAINTSPLASH_FUNC(0x026DF14C, void, self);
    u32 selfAddr = gabi::ea(self);
    if (self->mField0x374.get() == 0) {
        return;
    }
    if (self->mField0x376.get() == 0) {
        return;
    }
    if (gabi::call<u32>(0x026DF0D8, self) != 0) {
        u32 fn = self->mField0x36C.get();
        if (fn != 0) {
            gabi::call_ptr<void>(fn, self, 0u, self->mField0x370.get());
        }
        gabi::store<u16>(selfAddr + 0x375u, 0);
        return;
    }
    s32 count = self->mField0x368.get(), index = 0, phaseIndex = 0, phaseCount = 0;
    if (!(0 < count)) {
        return;
    }
    u32 cursor = selfAddr, phaseCursor = selfAddr;
    u32 lastResult = gabi::call<u32>(0x026DF114, gabi::at<Self026DF14C>(cursor));
    if (lastResult != 0) {
        index++;
        cursor += 0x1B4u;
        if (!(index < count)) {
            return;
        }
        while (true) {
            lastResult = gabi::call<u32>(0x026DF114, gabi::at<Self026DF14C>(cursor));
            if (lastResult != 0) {
                index++;
                cursor += 0x1B4u;
                if (index < count) {
                    continue;
                }
                return;
            }
            break;
        }
    }
    phaseCursor = selfAddr, phaseIndex = 0;
    while (true) {
        lastResult = gabi::call<u32>(0x026DC2E0, gabi::at<Self026DF14C>(phaseCursor)), phaseCount = self->mField0x368.get();
        phaseIndex++;
        phaseCursor += 0x1B4u;
        if (!(phaseIndex < phaseCount)) {
            break;
        }
    }
    self->mField0x368 = 0, self->mField0x374 = 0;
    u32 dbdResult = gabi::call<u32>(0x026DBD48, lastResult);
    gabi::call<void>(0x026DC344, dbdResult, self);
    u32 fn2 = self->mField0x36C.get();
    if (fn2 != 0) {
        gabi::call_ptr<void>(fn2, self, 3u, self->mField0x370.get());
    }
    gabi::store<u16>(selfAddr + 0x375u, 0);
}

VERIFY(0x026DF14C, resetState026DF14C);
