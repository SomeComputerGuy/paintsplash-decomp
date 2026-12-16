#include "paintsplash.h"

struct Local024E641C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

struct GlobalHolder024E641C {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mContext;
};

PAINTSPLASH_OFFSET(GlobalHolder024E641C, mContext, 0x100B5F3C);

struct FrameLayout024E641C {
    u8 _pad0x08[0x08];
    Local024E641C mLocal;
};

PAINTSPLASH_OFFSET(FrameLayout024E641C, mLocal, 0x08);


static void dispatch_024E641C(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x024E641C, void, arg3, arg4, arg5);
    u32 entryResult = gabi::call<u32>(0x02414A40, arg3);
    u32 sourceValue = gabi::call<u32>(0x021348B0, entryResult);
    gabi::FrameLocal<Local024E641C> localValue((u32)offsetof(FrameLayout024E641C, mLocal));
    u32 serviceResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>((u32)offsetof(GlobalHolder024E641C, mContext)));
    gabi::call<void>(0x021AE9C0, sourceValue, localValue.get(), arg4, serviceResult);
    u32 localResult = gabi::call<u32>(0x02414A40, localValue.get());
    u32 targetValue = gabi::call<u32>(0x021349C0, localResult);
    gabi::call<u32>(0x021C10F4, targetValue, arg5);
    u32 service = gabi::call<u32>(0x0211CF98, gabi::load<u32>((u32)offsetof(GlobalHolder024E641C, mContext)));
    gabi::store<u32>(service + 0x14u, 1u);
}

VERIFY(0x024E641C, dispatch_024E641C);
