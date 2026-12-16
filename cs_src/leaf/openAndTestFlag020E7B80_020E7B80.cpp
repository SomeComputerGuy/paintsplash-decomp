#include "paintsplash.h"

struct FlagVtable020E7B80 {
    u8 _pad0x64[0x64];
    gfn mFunc0x64;
};

struct FlagObject020E7B80 {
    gptr<FlagVtable020E7B80> mVtable0x0;
};

struct FlagLocal020E7B80 {
    be<u32> mFirst0x0;
    gptr<FlagObject020E7B80> mObject0x4;
};

PAINTSPLASH_OFFSET(FlagVtable020E7B80, mFunc0x64, 0x64);
PAINTSPLASH_OFFSET(FlagObject020E7B80, mVtable0x0, 0x0);
PAINTSPLASH_OFFSET(FlagLocal020E7B80, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(FlagLocal020E7B80, mObject0x4, 0x4);

static u32 openAndTestFlag020E7B80(u32 argument0, u32 argument1)
{
    PAINTSPLASH_FUNC(0x020E7B80, u32, argument0, argument1);
    gabi::Local<FlagLocal020E7B80> local;
    gabi::call<void>(0x020E5D88, argument0, local.get(), argument1);
    u32 opened = gabi::call<u32>(0x020A670C, local.get());
    if (opened == 0u) {
        gabi::call<void>(0x020A66F8, local.get(), 2u);
        return 0u;
    }
    FlagObject020E7B80* object = local->mObject0x4.get();
    if (object == nullptr) {
        gabi::call<void>(0x020A66F8, local.get(), 2u);
        return 0u;
    }
    u32 flags = gabi::call_ptr<u32>(object->mVtable0x0->mFunc0x64.get(), object);
    if ((flags & 0x04000000u) != 0u) {
        gabi::call<void>(0x020A66F8, local.get(), 2u);
        return 0u;
    }
    gabi::call<void>(0x020A66F8, local.get(), 2u);
    return gabi::ea(local->mObject0x4.get());
}

VERIFY(0x020E7B80, openAndTestFlag020E7B80);
