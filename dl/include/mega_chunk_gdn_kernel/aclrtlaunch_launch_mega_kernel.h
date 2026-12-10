#ifndef HEADER_ACLRTLAUNCH_LAUNCH_MEGA_KERNEL_H
#define HEADER_ACLRTLAUNCH_LAUNCH_MEGA_KERNEL_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_launch_mega_kernel(uint32_t numBlocks, aclrtStream stream, void* q_ptr, void* k_ptr, void* v_ptr, void* g_in_ptr, void* beta_ptr, void* msk_lower_ptr, void* msk_full_ptr, void* minus_id_ptr, void* cu_seqlens_ptr, void* o_ptr, void* g_sum_ptr, void* g_t_ptr, void* beta_t_ptr, void* A_ptr, void* A_inv_f32_ptr, void* A_inv_ptr, void* w_ptr, void* u_ptr, void* s_ptr, void* v_new_ptr, void* fs_ptr, void* h0_ptr, int64_t has_initial_state, void* kkt_ws_ptr, void* wy_ws_a1_ptr, void* wy_ws_a2_ptr, void* h_ws_ptr, void* o_ws_qk_ptr, void* o_ws_qs_ptr, void* o_ws_gated_ptr, uint32_t num_heads, uint32_t num_key_heads, int64_t batch_size, int64_t seq_len, int64_t total_tokens, uint32_t num_matrices);
#endif
