#include "paintsplash.h"

struct Obj0204E3F4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mType0x8;
    u8 _pad0xC[0xC];
    be<s16> mField0x18;
};

PAINTSPLASH_OFFSET(Obj0204E3F4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0204E3F4, mType0x8, 0x8);
PAINTSPLASH_OFFSET(Obj0204E3F4, mField0x18, 0x18);
PAINTSPLASH_SIZE(Obj0204E3F4, 0x1A);

static s32 resolveLinked0204E3F4(u32 self, Obj0204E3F4* object, u32 out)
{
    PAINTSPLASH_FUNC(0x0204E3F4, s32, self, object, out);
    u32 objectAddr = gabi::ea(object);
    u32 type = object->mType0x8.get();
    if (type != 77 && type != 78) {
        return 0;
    }
    u32 key = (u32)(s32)object->mField0x18.get();
    if (gabi::call<u32>(0x0204C9ACu, self, key) == 0) {
        return 0;
    }
    u32 first = object->mField0x0.get();
    u32 node = first;
    if (node == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0204C9F4u, self, node, key) == 0) {
        for (;;) {
            if (gabi::call<u32>(0x0204CAC0u, self, node, key) != 0) {
                return 0;
            }
            if (gabi::call<u32>(0x0204E37Cu, self, node) != 0) {
                return 0;
            }
            node = gabi::load<u32>(node);
            if (node == 0) {
                return 0;
            }
            if (gabi::call<u32>(0x0204C9F4u, self, node, key) != 0) {
                break;
            }
        }
    }
    u32 nodeField4 = gabi::load<u32>(node + 4);
    if (nodeField4 == objectAddr) {
        return 0;
    }
    u32 accepted = gabi::call<u32>(0x0204BBF4u, self, objectAddr);
    u32 linked = gabi::call<u32>(0x0204E3C0u, accepted, node, objectAddr);
    if (gabi::call<u32>(0x0204DA0Cu, linked, objectAddr, 0u) != 0) {
        gabi::store<u32>(out, first);
        return 1;
    }
    u32 acceptedAgain = gabi::call<u32>(0x0204BBF4u, self, objectAddr);
    gabi::call<u32>(0x0204E3C0u, acceptedAgain, first, objectAddr);
    return 0;
}

VERIFY(0x0204E3F4, resolveLinked0204E3F4);
