#include "paintsplash.h"
#include "Class_026EFCEC.h"

static u32 registerEntries_026EFCEC(Class_026EFCEC* self)
{
    PAINTSPLASH_FUNC(0x026EFCEC, u32, self);
    u32 selfAddr = gabi::ea(self);
    u32 count = self->field_0x4A0;
    u32 entry = selfAddr + 0x5014u;
    for (u32 i = 0; i < count; i++) {
        entry += 0x110u;
        if (gabi::load<u8>(entry) != 0) {
            u32 slot = entry;
            s32 childCount = (s32)gabi::load<u8>(slot + 0xCu);
            for (s32 j = 0; j < childCount; j++) {
                slot += 4u;
                u32 childHolder = gabi::load<u32>(slot);
                if ((s32)childHolder != 0) {
                    u32 child = gabi::load<u32>(childHolder + 4u);
                    if ((s32)child != 0) {
                        gabi::call<void>(0x026DC448, child, self->field_0x1C8.get());
                        gabi::call<void>(0x026DC480, child, self->field_0x1CC.get());
                        gabi::call<void>(0x026DBD94, child);
                        childCount = (s32)gabi::load<u8>(entry + 0xCu);
                    }
                }
            }
            count = self->field_0x4A0;
        }
    }
    u32 result = gabi::call<u32>(0x026EFC3C, self);
    self->field_0x25 = 1;
    return result;
}

VERIFY(0x026EFCEC, registerEntries_026EFCEC);
