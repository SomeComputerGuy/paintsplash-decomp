#include "paintsplash.h"

struct Object026E37CC {
    u8 _pad0x4[0x4];
    u8 mMutex0x4[0x30];
    u8 mField0x34[0xC];
};

PAINTSPLASH_OFFSET(Object026E37CC, mMutex0x4, 0x4);
PAINTSPLASH_OFFSET(Object026E37CC, mField0x34, 0x34);

static u32 callUnderMutex_026E37CC(Object026E37CC* self)
{
    PAINTSPLASH_FUNC(0x026E37CC, u32, self);
    gabi::call<void>(0xC0004708u, reinterpret_cast<u8*>(self) + 0x4);
    u32 result = gabi::call<u32>(0x026E373Cu, reinterpret_cast<u8*>(self) + 0x34);
    gabi::call<void>(0xC00047B0u, reinterpret_cast<u8*>(self) + 0x4);
    return result;
}

VERIFY(0x026E37CC, callUnderMutex_026E37CC);
