#include "paintsplash.h"

struct Local024E0BC8 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Resolved024E0BC8 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
    u8 _pad0x204[0xE0];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Resolved024E0BC8, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Resolved024E0BC8, mField0x204, 0x204);

static void setBit024E0BC8(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x024E0BC8, void, argR3, argR4);
    u32 value = gabi::call<u32>(0x02414A40, argR3);
    value = gabi::call<u32>(0x021348B0, value);
    gabi::FrameLocal<Local024E0BC8> localObject(sizeof(Local024E0BC8));
    u32 globalContext = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::call<void>(0x021AE9C0, value, localObject.get(), argR4, globalContext);
    u32 resolved = gabi::call<u32>(0x02414A40, localObject.get());
    resolved = gabi::call<u32>(0x021349C0, resolved);
    Resolved024E0BC8* resolvedObject = gabi::at<Resolved024E0BC8>(resolved);
    u32 secondContext = (resolvedObject->mField0x204 |= 0x8000u, gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    gabi::store<u32>(secondContext + 0x14u, 1u);
}

VERIFY(0x024E0BC8, setBit024E0BC8);
