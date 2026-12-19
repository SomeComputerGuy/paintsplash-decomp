#include "paintsplash.h"
#include "Class_10036FB4.h"

static void initializeObject02317128(Class_10036FB4* self)
{
    PAINTSPLASH_FUNC(0x02317128, void, self);
    u32 selfAddr = gabi::ea(self);
    u32 result = gabi::call<u32>(0x02114D74, selfAddr + 0xFF0u);
    if (result == 0 && self->field_0xFFC.get() != 0) {
        self->field_0xFF0 = 0, self->field_0xFF4 = 0;
        gabi::call<void>(0x02313D84, selfAddr + 0x101Eu, 0u);
        gabi::call<void>(0x02313D84, selfAddr + 0x1021u, 0u);
        self->field_0xFF8 = 0xFFFFFFFFu;
        gabi::call<void>(0x0224BB64, selfAddr + 0xD38u, selfAddr);
        u32 check = gabi::call<u32>(0x02263CD8, selfAddr);
        if (check != 0) {
            u32 inner = gabi::call<u32>(0x0225B5D8, selfAddr);
            u32 flags = gabi::load<u32>(inner + 0x28u);
            gabi::store<u32>(inner + 0x28u, flags | 0x4u);
        }
    }
    self->field_0xFFC = (u8)result;
}

VERIFY(0x02317128, initializeObject02317128);
