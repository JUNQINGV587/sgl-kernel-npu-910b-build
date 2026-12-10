
#ifndef HEADER_ACLRTLAUNCH_LAUNCH_MEGA_KERNEL_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_LAUNCH_MEGA_KERNEL_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_launch_mega_kernel(uint32_t numBlocks, void* stream, void* q_ptr, void* k_ptr, void* v_ptr, void* g_in_ptr, void* beta_ptr, void* msk_lower_ptr, void* msk_full_ptr, void* minus_id_ptr, void* cu_seqlens_ptr, void* o_ptr, void* g_sum_ptr, void* g_t_ptr, void* beta_t_ptr, void* A_ptr, void* A_inv_f32_ptr, void* A_inv_ptr, void* w_ptr, void* u_ptr, void* s_ptr, void* v_new_ptr, void* fs_ptr, void* h0_ptr, int64_t has_initial_state, void* kkt_ws_ptr, void* wy_ws_a1_ptr, void* wy_ws_a2_ptr, void* h_ws_ptr, void* o_ws_qk_ptr, void* o_ws_qs_ptr, void* o_ws_gated_ptr, uint32_t num_heads, uint32_t num_key_heads, int64_t batch_size, int64_t seq_len, int64_t total_tokens, uint32_t num_matrices);

inline uint32_t launch_mega_kernel(uint32_t numBlocks, void* hold, void* stream, void* q_ptr, void* k_ptr, void* v_ptr, void* g_in_ptr, void* beta_ptr, void* msk_lower_ptr, void* msk_full_ptr, void* minus_id_ptr, void* cu_seqlens_ptr, void* o_ptr, void* g_sum_ptr, void* g_t_ptr, void* beta_t_ptr, void* A_ptr, void* A_inv_f32_ptr, void* A_inv_ptr, void* w_ptr, void* u_ptr, void* s_ptr, void* v_new_ptr, void* fs_ptr, void* h0_ptr, int64_t has_initial_state, void* kkt_ws_ptr, void* wy_ws_a1_ptr, void* wy_ws_a2_ptr, void* h_ws_ptr, void* o_ws_qk_ptr, void* o_ws_qs_ptr, void* o_ws_gated_ptr, uint32_t num_heads, uint32_t num_key_heads, int64_t batch_size, int64_t seq_len, int64_t total_tokens, uint32_t num_matrices)
{
    (void)hold;
    return aclrtlaunch_launch_mega_kernel(numBlocks, stream, q_ptr, k_ptr, v_ptr, g_in_ptr, beta_ptr, msk_lower_ptr, msk_full_ptr, minus_id_ptr, cu_seqlens_ptr, o_ptr, g_sum_ptr, g_t_ptr, beta_t_ptr, A_ptr, A_inv_f32_ptr, A_inv_ptr, w_ptr, u_ptr, s_ptr, v_new_ptr, fs_ptr, h0_ptr, has_initial_state, kkt_ws_ptr, wy_ws_a1_ptr, wy_ws_a2_ptr, h_ws_ptr, o_ws_qk_ptr, o_ws_qs_ptr, o_ws_gated_ptr, num_heads, num_key_heads, batch_size, seq_len, total_tokens, num_matrices);
}

#endif
