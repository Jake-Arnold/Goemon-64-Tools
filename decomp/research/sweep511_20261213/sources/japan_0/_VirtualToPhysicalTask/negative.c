#include <PR/os.h>
#include <PR/os_internal.h>
#include <PR/sptask.h>

extern OSTask D_801CF580_1D0180;
extern void _bcopy(const void *, void *, int);

OSTask *_VirtualToPhysicalTask(OSTask *input) {
    OSTask *copy = &D_801CF580_1D0180;
    _bcopy(input, copy, sizeof(OSTask));
    if (!(copy->t.ucode)) {
        copy->t.ucode = (u64 *)osVirtualToPhysical(copy->t.ucode);
    }
    if (copy->t.ucode_data) {
        copy->t.ucode_data = (u64 *)osVirtualToPhysical(copy->t.ucode_data);
    }
    if (copy->t.dram_stack) {
        copy->t.dram_stack = (u64 *)osVirtualToPhysical(copy->t.dram_stack);
    }
    if (copy->t.output_buff) {
        copy->t.output_buff = (u64 *)osVirtualToPhysical(copy->t.output_buff);
    }
    if (copy->t.output_buff_size) {
        copy->t.output_buff_size = (u64 *)osVirtualToPhysical(copy->t.output_buff_size);
    }
    if (copy->t.data_ptr) {
        copy->t.data_ptr = (u64 *)osVirtualToPhysical(copy->t.data_ptr);
    }
    if (copy->t.yield_data_ptr) {
        copy->t.yield_data_ptr = (u64 *)osVirtualToPhysical(copy->t.yield_data_ptr);
    }
    return copy;
}
