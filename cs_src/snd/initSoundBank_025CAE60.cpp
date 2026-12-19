#include "paintsplash.h"
#include "g_globals.h"
#include "Class_025CAE60.h"
#include "g_globals.h"

static void initSoundBank025CAE60(Class_025CAE60* self)
{
    PAINTSPLASH_FUNC(0x025CAE60, void, self);
    if (self->mInitialized0x2BC != 0) {
        return;
    }
    gabi::call<void>(0xC0004650, 0x101663D0u);
    self->field_0x2B8 = g_10088084.get();
    gabi::store<u8>(0x10166408u, 0);
    gabi::store<u8>(0x10166405u, 0);
    gabi::store<u8>(0x10166407u, 0);
    gabi::store<u16>(0x101663FEu, 0);
    gabi::store<u8>(0x10166403u, 100);
    gabi::store<u8>(0x10166402u, 0);
    gabi::store<u8>(0x10166406u, 0);
    gabi::store<u16>(0x10166400u, 0);
    gabi::store<u8>(0x10166404u, 0);
    for (u32 index = 0; index < 2; index += 1) {
        u32 mutex = gabi::call<u32>(0x026D5C78u) + 0x928u;
        gabi::call<void>(0xC0004708, mutex);
        u32 slot = gabi::ea(self) + 0x40u + index * 0x13Cu;
        if (gabi::load<u32>(slot + 0x108u) == 0) {
            u32 created = gabi::call<u32>(0x02414110u, 0x4000u, 0x20u);
            gabi::store<u32>(slot + 0x108u, created);
        }
        mutex = gabi::call<u32>(0x026D5C78u) + 0x928u;
        gabi::call<void>(0xC00047B0, mutex);
    }
    for (u32 index = 0; index < 2; index += 1) {
        u32 mutex = gabi::call<u32>(0x026D5C78u) + 0x928u;
        gabi::call<void>(0xC0004708, mutex);
        gabi::call<void>(0x025CA04Cu, self, gabi::ea(self) + 0x40u + index * 0x13Cu, index);
        mutex = gabi::call<u32>(0x026D5C78u) + 0x928u;
        gabi::call<void>(0xC00047B0, mutex);
    }
    u32 callbackResult = gabi::call<u32>(0xC0004BB8, 0x025CA8C8u);
    gabi::store<u32>(0x101663CCu, callbackResult);
    self->mInitialized0x2BC = 1;
    gabi::call<void>(0xC0004658, 0x101663D0u);
}

VERIFY(0x025CAE60, initSoundBank025CAE60);
