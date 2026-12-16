#include "paintsplash.h"

struct TObject0236ECA0 {
    u8 _pad0x34[0x34];
    be<u32> mVtable;
    gptr<void> mAdaptor;
};

struct Adaptor0236ECA0 {
    u8 _pad0x1C[0x1C];
    gptr<void> mVtable;
};

PAINTSPLASH_OFFSET(TObject0236ECA0, mVtable, 0x34);
PAINTSPLASH_OFFSET(TObject0236ECA0, mAdaptor, 0x38);
PAINTSPLASH_OFFSET(Adaptor0236ECA0, mVtable, 0x1C);

static void destroyObject0236ECA0(TObject0236ECA0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236ECA0, void, self, flags);
    if (!self) return;
    void* adaptor = self->mAdaptor; self->mVtable = 0x1003AB38;
    if (adaptor) {
        void* table = gabi::at<void>(*gabi::at<be<u32>>(gabi::ea(adaptor) + 0x1C));
        u32 target = *gabi::at<be<u32>>(gabi::ea(table) + 0x0C);
        gabi::call_ptr<void>(target, adaptor, 3);
    }
    gabi::call<void>(0x0236EB7C, self, 0);
    if ((flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236ECA0, destroyObject0236ECA0);
