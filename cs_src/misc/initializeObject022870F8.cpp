#include "paintsplash.h"

struct Obj022870F8 {
    u8 _pad0x101C[0x101C];
};

PAINTSPLASH_SIZE(Obj022870F8, 0x101C);

static u32 allocAndSet022870F8(u32 value)
{
    u32 ptr = gabi::call<u32>(0x02413DAC, 4);
    if (ptr != 0) {
        gabi::store<u32>(ptr, value);
    }
    return ptr;
}

static Obj022870F8* initializeObject022870F8(Obj022870F8* self)
{
    PAINTSPLASH_FUNC(0x022870F8, Obj022870F8*, self);
    Obj022870F8* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Obj022870F8*>(0x02413DAC, 0x101C);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    u32 base = gabi::ea(obj);
    for (u32 i = 0; i < sizeof(Obj022870F8) / 4u; i++) {
        gabi::store<u32>(base + i * 4u, 0);
    }
    gabi::store<u32>(base + 0x1000u, allocAndSet022870F8(0x1002AE48u));
    gabi::store<u32>(base + 0x1004u, allocAndSet022870F8(0x1002AEB8u));
    gabi::store<u32>(base + 0x1008u, allocAndSet022870F8(0x1002AF28u));
    gabi::store<u32>(base + 0x100Cu, allocAndSet022870F8(0x1002AF98u));
    u32 ptr5 = gabi::call<u32>(0x02413DAC, 8);
    if (ptr5 != 0) {
        gabi::call<void>(0x0274D65C, ptr5, 8u);
        gabi::store<u32>(ptr5, 0x1002B008u);
    }
    gabi::store<u32>(base + 0x1010u, ptr5);
    gabi::store<u32>(base + 0x1014u, allocAndSet022870F8(0x1002B078u));
    gabi::store<u32>(base + 0x1018u, allocAndSet022870F8(0x1002B0E8u));
    return obj;
}

VERIFY(0x022870F8, initializeObject022870F8);
