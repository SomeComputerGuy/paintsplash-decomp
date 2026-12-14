#include "paintsplash.h"

struct Vtable026B8B3C {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Global026B8B3C {
    gptr<Vtable026B8B3C> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable026B8B3C, mFunc0x14, 0x14);

static u32 callAlignedGlobal_026B8B3C(u32 address, u32 arg)
{
    PAINTSPLASH_FUNC(0x026B8B3C, u32, address, arg);
    Global026B8B3C* global = gabi::at<Global026B8B3C>(*gabi::at<be<u32>>(0x100B6490u & ~3u));
    return gabi::call_ptr<u32>(global->mVtable0x0->mFunc0x14, global, (address + 0xFFu) & 0xFFFFFF00u, arg);
}

VERIFY(0x026B8B3C, callAlignedGlobal_026B8B3C);
