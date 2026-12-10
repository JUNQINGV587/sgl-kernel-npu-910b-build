#ifndef HEADER_ACLRTLAUNCH_SLOT_MAP_LOOKUP_H
#define HEADER_ACLRTLAUNCH_SLOT_MAP_LOOKUP_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_slot_map_lookup(uint32_t numBlocks, aclrtStream stream, void* slot_map, void* req_indices, void* topk_indices, void* token_on_device, void* device_token_pos, uint32_t size, uint32_t max_context_len, uint32_t bs, uint32_t topk);
#endif
