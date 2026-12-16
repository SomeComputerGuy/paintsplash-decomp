#include "paintsplash.h"

struct Vtable026B9ACC {
    u8 _pad0x14[0x14];
    gfn invoke;
};

struct Object026B9ACC {
    gptr<Vtable026B9ACC> vtable;
};

struct State026B9ACC {
    u8 _pad0x4[0x4];
    gptr<void> context;
    gptr<void> argument;
    gptr<void> result;
};

PAINTSPLASH_OFFSET(Vtable026B9ACC, invoke, 0x14);
PAINTSPLASH_OFFSET(State026B9ACC, context, 0x4);
PAINTSPLASH_OFFSET(State026B9ACC, argument, 0x8);
PAINTSPLASH_OFFSET(State026B9ACC, result, 0xC);

static void dispatch026B9ACC(State026B9ACC* self, Object026B9ACC* object, void* argument, void* context)
{
    PAINTSPLASH_FUNC(0x026B9ACC, void, self, object, argument, context);
    self->argument = argument; void* result = gabi::call_ptr<void*>(object->vtable->invoke.get(), object, argument, 0x40, context);
    self->result = result, self->context = context;
}

VERIFY(0x026B9ACC, dispatch026B9ACC);
