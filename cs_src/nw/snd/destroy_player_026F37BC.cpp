#include "paintsplash.h"

struct WaveSoundPlayer026F37BC {
    u8 _pad0x174[0x174];
    be<u32> mVtable;
    u8 _pad0x178[0x08];
    be<u32> mRangeListenerTable;
    u8 _pad0x184[0x08];
    be<u32> mFrameListenerVtable;
};

PAINTSPLASH_OFFSET(WaveSoundPlayer026F37BC, mVtable, 0x174);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F37BC, mRangeListenerTable, 0x180);
PAINTSPLASH_OFFSET(WaveSoundPlayer026F37BC, mFrameListenerVtable, 0x18C);

static void destroyPlayer026F37BC(WaveSoundPlayer026F37BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026F37BC, void, self, flags);
    if (!self) return;
    u32 value = 0x100AD78C;
    self->mVtable = value;
    value = 0x100AD7F4;
    self->mFrameListenerVtable = value;
    value = 0x100AD7DC;
    self->mRangeListenerTable = value;
    gabi::call<void>(0x026F3740, self);
    gabi::call<void>(0x0274F408, self, 2);
    if ((flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026F37BC, destroyPlayer026F37BC);
