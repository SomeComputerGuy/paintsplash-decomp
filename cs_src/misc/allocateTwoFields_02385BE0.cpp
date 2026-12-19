#include "paintsplash.h"
#include "g_globals.h"
#include "Class_02385BE0.h"
#include "g_globals.h"

static void allocateTwoFields_02385BE0(Class_02385BE0* self)
{
    PAINTSPLASH_FUNC(0x02385BE0, void, self);
    gabi::store<u32>(0x100B51ACu, 2u);
    u32 result = gabi::call<u32>(0x02413E40, 0x10u, 4u, 0x6667u);
    if (result != 0) {
        result = gabi::call<u32>(0x02364088, result, 0x2000u, 0x6667u);
    }
    self->field_0x1E0 = result;
    result = gabi::call<u32>(0x02413E40, 0x10u, 4u, 0x6667u);
    if (result != 0) {
        result = gabi::call<u32>(0x02364088, result, 0x2800u, 0x6667u);
    }
    self->field_0x1E4 = result;
    gabi::call<void>(0x02385950, self);
    gabi::call<void>(0x02376230, static_cast<u32>(self->field_0x138));
}

VERIFY(0x02385BE0, allocateTwoFields_02385BE0);
