#include "paintsplash.h"

struct KeyObject021464B8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Self021464B8 {
    u8 _pad0x1EC[0x1EC];
    gptr<KeyObject021464B8> mKeyObject0x1EC;
    be<u32> mField0x1F0;
};

struct FoundNode021464B8 {
    u8 _opaque;
};

struct KeyPair021464B8 {
    gptr<KeyObject021464B8> mKeyObject0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(KeyObject021464B8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self021464B8, mKeyObject0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Self021464B8, mField0x1F0, 0x1F0);

static void callOnFoundNode_021464B8(Self021464B8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021464B8, void, self, argument);
    KeyObject021464B8* keyObject = self->mKeyObject0x1EC.get();
    if (!keyObject) return;
    if (keyObject->mField0x8.get() != self->mField0x1F0.get()) return;
    gabi::Local<KeyPair021464B8> keyPair;
    keyPair->mKeyObject0x0 = keyObject, keyPair->mField0x4 = self->mField0x1F0.get();
    FoundNode021464B8* found = gabi::call<FoundNode021464B8*>(0x025C7064u, gabi::load<u32>(0x100B5F2Cu & ~3u), keyPair.get());
    if (!found) return;
    gabi::call<void>(0x025A7F2Cu, found, argument);
}

VERIFY(0x021464B8, callOnFoundNode_021464B8);
