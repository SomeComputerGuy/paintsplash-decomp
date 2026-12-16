#include "paintsplash.h"

struct BufferObject025CB3C4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x104];
    be<u32> mField0x108;
    u8 _pad0x10C[0x18];
    be<u32> mField0x124;
    be<u8> mField0x128;
    u8 _pad0x129[1];
    be<u16> mField0x12A;
    u8 _pad0x12C[0xC];
    be<u32> mField0x138;
};

PAINTSPLASH_OFFSET(BufferObject025CB3C4, mField0x0, 0);
PAINTSPLASH_OFFSET(BufferObject025CB3C4, mField0x108, 0x108);
PAINTSPLASH_OFFSET(BufferObject025CB3C4, mField0x124, 0x124);
PAINTSPLASH_OFFSET(BufferObject025CB3C4, mField0x128, 0x128);
PAINTSPLASH_OFFSET(BufferObject025CB3C4, mField0x12A, 0x12A);
PAINTSPLASH_OFFSET(BufferObject025CB3C4, mField0x138, 0x138);

static BufferObject025CB3C4* createOrInitBufferObject_025CB3C4(BufferObject025CB3C4* self)
{
    PAINTSPLASH_FUNC(0x025CB3C4, BufferObject025CB3C4*, self);
    BufferObject025CB3C4* object = self;
    if (object == nullptr) {
        object = gabi::call<BufferObject025CB3C4*>(0x02413DACu, 0x13Cu);
        if (object == nullptr) return object;
    }
    u32 base = gabi::ea(object);
    gabi::store<u32>(base, 0u);
    gabi::call<void>(0x0274D65Cu, base + 4u, 0x14u);
    gabi::call<void>(0x0274D65Cu, base + 0x18u, 4u);
    gabi::call<void>(0x0274D65Cu, base + 0x1Cu, 0xC0u);
    gabi::call<void>(0x0274D65Cu, base + 0xDCu, 0xEu);
    gabi::call<void>(0x0274D65Cu, base + 0xEAu, 8u);
    gabi::call<void>(0x0274D65Cu, base + 0xF2u, 0x14u);
    object->mField0x108 = 0u;
    gabi::call<void>(0x0274D65Cu, base + 0x10Cu, 0xCu);
    gabi::call<void>(0x0274D65Cu, base + 0x118u, 0xCu);
    object->mField0x124 = 0u;
    object->mField0x12A = (u16)object->mField0x124.get();
    object->mField0x128 = (u8)object->mField0x12A.get();
    gabi::call<void>(0x0274D65Cu, base + 0x12Cu, 0xCu);
    object->mField0x138 = 0u;
    return object;
}

VERIFY(0x025CB3C4, createOrInitBufferObject_025CB3C4);
