#include "paintsplash.h"
#include "Class_10021AB0.h"

static void releaseOwnedPointers_021CA248(Class_10021AB0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021CA248, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((s32)gabi::ea(self) != 0) {
        u32 first = self->field_0x4; self->field_0x48 = 0x10021A50u;
        if ((s32)first != 0) {
            gabi::call<void>(0x0274616Cu, first, 0xFFFFFFFFu, 0x58u, 0u, 1u);
        }
        u32 second = self->field_0x8; self->field_0x4 = 0;
        if ((s32)second != 0) {
            gabi::call<void>(0x024140A0u, second);
        }
        u32 third = self->field_0x10; self->field_0x8 = 0; self->field_0x0 = 0;
        if ((s32)third != 0) {
            gabi::call<void>(0x0274616Cu, third, 0xFFFFFFFFu, 0x20u, 0u, 1u);
        }
        u32 fourth = self->field_0x14; self->field_0x10 = 0;
        if ((s32)fourth != 0) {
            gabi::call<void>(0x024140A0u, fourth);
        }
        u32 fifth = self->field_0x1C; self->field_0x14 = 0; self->field_0xC = 0;
        if ((s32)fifth != 0) {
            gabi::call<void>(0x0274616Cu, fifth, 0xFFFFFFFFu, 0x64u, 0x021CA134u, 1u);
        }
        u32 sixth = self->field_0x20; self->field_0x1C = 0;
        if ((s32)sixth != 0) {
            gabi::call<void>(0x024140A0u, sixth);
        }
        u32 seventh = self->field_0x24; self->field_0x20 = 0; self->field_0x18 = 0;
        if ((s32)seventh != 0) {
            gabi::call<void>(0x024140A0u, seventh);
        }
        u32 eighth = self->field_0x28;
        if ((s32)eighth != 0) {
            gabi::call<void>(0x024140A0u, eighth);
        }
        u32 ninth = self->field_0x2C;
        if ((s32)ninth != 0) {
            gabi::call<void>(0x024140A0u, ninth);
        }
        u32 tenth = self->field_0x34; self->field_0x30 = 0;
        if ((s32)tenth != 0) {
            gabi::call<void>(0x024140A0u, tenth);
        }
        gabi::call<void>(0x021CA544u, gabi::at<u8>(gabi::ea(self) + 0x38u));
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x021CA248, releaseOwnedPointers_021CA248);
