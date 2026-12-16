#include "paintsplash.h"

struct Voice025C8434 {
    be<u32> mEntry0x0;
    u8 _pad0x108[0x104];
    be<u32> mField0x108;
};

PAINTSPLASH_OFFSET(Voice025C8434, mEntry0x0, 0x0);
PAINTSPLASH_OFFSET(Voice025C8434, mField0x108, 0x108);

struct Self025C8434 {
    u8 _pad0x2BC[0x2BC];
    be<u32> mFlag0x2BC;
};

PAINTSPLASH_OFFSET(Self025C8434, mFlag0x2BC, 0x2BC);

struct CallbackGlobal025C8434 {
    be<u32> mValue0x0;
};

struct ByteGlobal025C8434 {
    be<u8> mValue0x0;
};

static void clearVoicesAndCallback_025C8434(Self025C8434* self)
{
    PAINTSPLASH_FUNC(0x025C8434, void, self);
    if (self->mFlag0x2BC == 0u) return;
    gabi::call<void>(0xC0004650u, 0x101663D0u);
    gabi::call<void>(0xC0004BB8u, gabi::at<CallbackGlobal025C8434>(0x101663CCu)->mValue0x0.get()); gabi::at<CallbackGlobal025C8434>(0x101663CCu)->mValue0x0 = 0u; gabi::at<ByteGlobal025C8434>(0x10166408u)->mValue0x0 = 0u; self->mFlag0x2BC = 0u;
    for (u32 count = 2u; count != 0u; count--) {
        u32 offset = (2u - count) * 0x13Cu;
        Voice025C8434* voice = gabi::at<Voice025C8434>(gabi::ea(self) + 0x40u + offset);
        u32 entry = voice->mEntry0x0;
        if (entry != 0u) {
            gabi::call<void>(0xC0004708u, gabi::call<u32>(0x026D5C78u) + 0x928u);
            gabi::call<void>(0xC0004CA0u, (u32)voice->mEntry0x0, 0u);
            gabi::call<void>(0xC00047B0u, gabi::call<u32>(0x026D5C78u) + 0x928u);
        }
    }
    for (u32 count = 2u; count != 0u; count--) {
        u32 offset = (2u - count) * 0x13Cu;
        Voice025C8434* voice = gabi::at<Voice025C8434>(gabi::ea(self) + 0x40u + offset);
        gabi::call<void>(0xC0004708u, gabi::call<u32>(0x026D5C78u) + 0x928u);
        u32 value = voice->mField0x108;
        if (value != 0u) {
            gabi::call<void>(0x0241413Cu, value);
            voice->mField0x108 = 0u;
        }
        gabi::call<void>(0xC00047B0u, gabi::call<u32>(0x026D5C78u) + 0x928u);
    }
    u32 clearPtr = gabi::ea(self) + 0x40u - 4u;
    for (u32 count = 2u; count != 0u; count--) {
        clearPtr += 0x13Cu;
        gabi::store<u32>(clearPtr, 0u);
    }
    gabi::call<void>(0xC0004658u, 0x101663D0u);
}

VERIFY(0x025C8434, clearVoicesAndCallback_025C8434);
