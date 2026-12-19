#include "paintsplash.h"
#include "Class_0236CE1C.h"

static u32 resolveIndexedEntry_0236CE1C(Class_0236CE1C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0236CE1C, u32, self, arg);
    u32 result = 0u;
    if ((s32)self->field_0x0.get() != 0) {
        u32 inner = self->field_0x4.get();
        u32 off = gabi::load<u32>(inner + 0x30u);
        u32 ptr = (s32)off == 0 ? 0u : inner + 0x30u + off;
        u32 ptrRet = gabi::call<u32>(0x026A11F0, ptr, 0x1003A7A4u);
        gabi::call<void>(0x0269F660, ptrRet, self->field_0x0.get(), arg);
        s32 idx = gabi::call<s32>(0x026A59A8, self->field_0x4.get(), self->field_0x0.get());
        result = (u32)idx;
        if (idx < 0) {
            u32 base = self->field_0x4.get();
            u32 off2 = gabi::load<u32>(base + 0x58u);
            u32 idxPtr = (s32)off2 == 0 ? 0u : base + 0x58u + off2;
            u32 entry = idxPtr + gabi::load<u32>(base + 0x20u) * 0x4Cu;
            gabi::call<void>(0x026A56E4, entry);
            return entry;
        }
    }
    u32 base = self->field_0x4.get();
    u32 off2 = gabi::load<u32>(base + 0x58u);
    u32 idxPtr = (s32)off2 == 0 ? 0u : base + 0x58u + off2;
    u32 entry = idxPtr + result * 0x4Cu;
    gabi::call<void>(0x026A56E4, entry);
    return entry;
}

VERIFY(0x0236CE1C, resolveIndexedEntry_0236CE1C);
