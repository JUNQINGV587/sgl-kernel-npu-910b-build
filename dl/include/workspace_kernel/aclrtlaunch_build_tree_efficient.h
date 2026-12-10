#ifndef HEADER_ACLRTLAUNCH_BUILD_TREE_EFFICIENT_H
#define HEADER_ACLRTLAUNCH_BUILD_TREE_EFFICIENT_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_build_tree_efficient(uint32_t numBlocks, aclrtStream stream, void* parent_list, void* selected_index, void* verified_seq_len, void* tree_mask, void* positions, void* retrive_index, void* retrive_next_token, void* retrive_next_sibling, void* workspace_in, void* tiling_in);
#endif
