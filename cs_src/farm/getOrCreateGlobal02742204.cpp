#include "paintsplash.h"

struct Opaque02742204 {
    u8 _opaque;
};

static u32 globalSlot02742204()
{
    return gabi::cpu->r[13] - 0x7F60u;
}

static void setFrameBackPointer(u32 sp)
{
    gabi::cpu->r[11] = sp;
}

static u32 getOrCreateGlobal02742204(Opaque02742204* self)
{
    PAINTSPLASH_FUNC(0x02742204, u32, self);
    Cpu* c = gabi::cpu;
    u32 entrySp = c->r[1]; u32 globalAddr = globalSlot02742204();
    setFrameBackPointer(entrySp);
    gabi::call<void>(0x0274E90C, self);
    u32 existing = gabi::load<u32>(globalAddr);
    if (existing == 0) {
        gabi::call<void>(0x027461B8, 0x02741764u);
    }
    existing = gabi::load<u32>(globalAddr);
    u32 created = gabi::call<u32>(0x02413DAC, 8u);
    if (created != 0) {
        gabi::store<u32>(created + 4u, gabi::ea(self));
        gabi::store<u32>(created, existing);
    }
    gabi::store<u32>(globalAddr, created); setFrameBackPointer(entrySp);
    gabi::call<void>(0x0274E964);
    return created;
}

VERIFY(0x02742204, getOrCreateGlobal02742204);
