// SPDX-License-Identifier: MIT
// Redmi K40S (munch, SM8250-AC) bridge for macOS 27.3 late probes.
// Connects macOS 27.3 LegacyDisplayProbe's GPU hook directly to munch's Adreno 650 GpuProbe
// (native_gpu_probe), and provides weak stubs for optional sheng-tablet probes.
#include <stdint.h>
#include <stddef.h>

extern void native_gpu_probe(void);

void sheng_gpu_power_probe(void) {
    native_gpu_probe();
}

void sheng_adsp_probe(void) {}
void sheng_audio_probe(void) {}
void sheng_backlight_probe(void) {}
void sheng_battery_probe(void) {}
void sheng_bluetooth_probe(void) {}
void sheng_board_clock_probe(void) {}
void sheng_buttons_probe(void) {}
void sheng_dpu_probe(void) {}
void sheng_gpu_pool_probe(void) {}
void sheng_keyboard_probe(void) {}
void sheng_sleep_probe(void) {}
void sheng_thermal_level_probe(void) {}
void sheng_thermal_probe(void) {}
void sheng_usb_probe(void) {}
void sheng_video_probe(void) {}
void sheng_wifi_probe(void) {}
void native_gpu_dcvs(void) {}
size_t qcom_usb_debug_write(const void *buf, size_t len) { (void)buf; return len; }
int native_pmap_user_mappings(void *pmap, void *out, unsigned max) { (void)pmap; (void)out; (void)max; return 0; }
void boot_log_flush_wait(void) {}
void boot_diag_ls_dump_ms(unsigned ms) { (void)ms; }
void boot_diag_ls_report_ms(unsigned ms) { (void)ms; }
void boot_diag_lsfix_ms(unsigned ms) { (void)ms; }
void native_buttons_set_sink(void (*sink)(void *, uint32_t), void *context) { (void)sink; (void)context; }
volatile uint32_t native_cpufreq_count = 0;
volatile uint64_t native_cpufreq_ring[64] = {0};
volatile uint64_t sheng_idle_disallowed = 0;
volatile uint64_t sheng_idle_enter = 0;
volatile uint64_t sheng_idle_sigp_cleared = 0;
volatile uint64_t sheng_idle_sigp_refused = 0;
volatile uint64_t sheng_pmu_fixup = 0;
void *volatile sheng_sb_wait_hook = NULL;
volatile uint64_t sheng_sb_wait_tid = 0;
volatile uint32_t sheng_touch_trace_freeze = 0;
void *volatile sheng_unnest_hook = NULL;
void *volatile sheng_user_exit_hook = NULL;
void *volatile sheng_user_fault_hook = NULL;
volatile uint32_t vt_host_error_stage = 0;
volatile uint32_t vt_host_errors = 0;
volatile uint32_t vt_host_frames_dropped = 0;
volatile uint32_t vt_host_frames_in = 0;
volatile uint32_t vt_host_frames_out = 0;
volatile uint32_t vt_host_sessions = 0;
volatile uint32_t vt_paravirt_messages = 0;
volatile uint32_t vt_paravirt_opens = 0;
volatile uint32_t vt_paravirt_refused = 0;
volatile uint32_t vt_paravirt_stage = 0;
