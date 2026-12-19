#include "paintsplash.h"
#include "g_globals.h"

struct Node02673C64 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    u8 _pad0x9[0x3];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<f32> mField0x14;
};

struct Object02673C64 {
    be<u32> mField0x0;
    u8 _pad0x4[0x18];
    be<u8> mFlag0x1C;
    be<u8> mFlag0x1D;
};

PAINTSPLASH_OFFSET(Node02673C64, mField0x0, 0);
PAINTSPLASH_OFFSET(Node02673C64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02673C64, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node02673C64, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Node02673C64, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Node02673C64, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object02673C64, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02673C64, mFlag0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02673C64, mFlag0x1D, 0x1D);

static Object02673C64* initObject02673C64(Object02673C64* self)
{
    PAINTSPLASH_FUNC(0x02673C64, Object02673C64*, self);
    Object02673C64* object = self;
    if (gabi::ea(object) == 0u) {
        object = gabi::call<Object02673C64*>(0x02413DAC, 0x20u);
        if (gabi::ea(object) == 0u) {
            return object;
        }
    }
    Node02673C64* node = (object->mField0x0 = 0u, nullptr);
    if (gabi::ea(object) + 4u == 0u) {
        node = gabi::call<Node02673C64*>(0x02413DAC, 0x18u);
        if (gabi::ea(node) == 0u) {
            object->mFlag0x1D = 0u, object->mFlag0x1C = 0u;
            return object;
        }
    } else {
        node = gabi::at<Node02673C64>(gabi::ea(object) + 4u);
    }
    node->mField0x8 = 0u, node->mField0x0 = 0x28u, node->mField0x10 = 0xFFFFFFFFu, node->mField0x14 = g_100958A4.get(), node->mField0x4 = 0xFFFFFFFFu, node->mField0xC = 0xFFFFFFFFu, object->mFlag0x1D = 0u, object->mFlag0x1C = 0u;
    return object;
}

VERIFY(0x02673C64, initObject02673C64);
