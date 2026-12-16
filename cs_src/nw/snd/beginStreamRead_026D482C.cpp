#include "paintsplash.h"

struct StreamSource026D482C {
    u8 _pad0x0[0x28C];
    be<u32> mFile0x28C;
    u8 _pad0x290[0x398 - 0x290];
    be<u32> mReaderPriority0x398;
    u8 _pad0x39C[0x3A5 - 0x39C];
    be<u8> mLoading0x3A5;
    u8 _pad0x3A6[0x3A8 - 0x3A6];
    be<u32> mPendingReads0x3A8;
    u8 _pad0x3AC[0x62B - 0x3AC];
    be<u8> mReadBlockLimit0x62B;
};

PAINTSPLASH_OFFSET(StreamSource026D482C, mFile0x28C, 0x28C);
PAINTSPLASH_OFFSET(StreamSource026D482C, mReaderPriority0x398, 0x398);
PAINTSPLASH_OFFSET(StreamSource026D482C, mLoading0x3A5, 0x3A5);
PAINTSPLASH_OFFSET(StreamSource026D482C, mPendingReads0x3A8, 0x3A8);
PAINTSPLASH_OFFSET(StreamSource026D482C, mReadBlockLimit0x62B, 0x62B);

static void beginStreamRead_026D482C(StreamSource026D482C* self)
{
    PAINTSPLASH_FUNC(0x026D482C, void, self);
    while (self->mLoading0x3A5.get() == 1) {
        u32 count = self->mPendingReads0x3A8.get();
        if (count) {
            self->mPendingReads0x3A8 = count + 1u;
            break;
        }
        self->mReaderPriority0x398 = self->mReadBlockLimit0x62B.get();
        gabi::call<void>(0x026D3BE4u, gabi::ea(self) + 0x314u, self->mFile0x28C.get(), gabi::ea(self) + 0x3ACu, STR(0x100AA5CAu), gabi::ea(self) + 0x290u);
        self->mPendingReads0x3A8 = self->mPendingReads0x3A8.get() + 1u;
        break;
    }
}

VERIFY(0x026D482C, beginStreamRead_026D482C);
