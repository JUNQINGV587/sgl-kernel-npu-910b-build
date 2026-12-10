#ifndef HEADER_ACLRTLAUNCH_ALLOC_EXTEND_H
#define HEADER_ACLRTLAUNCH_ALLOC_EXTEND_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_alloc_extend(uint32_t numBlocks, aclrtStream stream, void* pre_lens_in, void* seq_lens_in, void* last_loc_in, void* free_pages_in, void* out_indices_in, void* values_in, void* workspace_in, void* tiling_gm_in);
#endif
