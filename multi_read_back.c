// Auto-generated C program to regenerate YAML files from embedded headers

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <string.h>
#include <errno.h>

#ifdef _WIN32
#include <direct.h>
#endif

#include "out_headers/instructions_B_andn.h"
#include "out_headers/instructions_B_clmul.h"
#include "out_headers/instructions_B_clmulh.h"
#include "out_headers/instructions_B_orn.h"
#include "out_headers/instructions_B_rev8.h"
#include "out_headers/instructions_B_rol.h"
#include "out_headers/instructions_B_rolw.h"
#include "out_headers/instructions_B_ror.h"
#include "out_headers/instructions_B_rori.h"
#include "out_headers/instructions_B_roriw.h"
#include "out_headers/instructions_B_rorw.h"
#include "out_headers/instructions_B_xnor.h"
#include "out_headers/instructions_D_fld.h"
#include "out_headers/instructions_D_fsd.h"
#include "out_headers/instructions_F_flw.h"
#include "out_headers/instructions_F_fsw.h"
#include "out_headers/instructions_I_add.h"
#include "out_headers/instructions_I_addi.h"
#include "out_headers/instructions_I_addiw.h"
#include "out_headers/instructions_I_addw.h"
#include "out_headers/instructions_I_and.h"
#include "out_headers/instructions_I_andi.h"
#include "out_headers/instructions_I_auipc.h"
#include "out_headers/instructions_I_beq.h"
#include "out_headers/instructions_I_bge.h"
#include "out_headers/instructions_I_bgeu.h"
#include "out_headers/instructions_I_blt.h"
#include "out_headers/instructions_I_bltu.h"
#include "out_headers/instructions_I_bne.h"
#include "out_headers/instructions_I_ebreak.h"
#include "out_headers/instructions_I_ecall.h"
#include "out_headers/instructions_I_fence.h"
#include "out_headers/instructions_I_jal.h"
#include "out_headers/instructions_I_jalr.h"
#include "out_headers/instructions_I_lb.h"
#include "out_headers/instructions_I_lbu.h"
#include "out_headers/instructions_I_ld.h"
#include "out_headers/instructions_I_lh.h"
#include "out_headers/instructions_I_lhu.h"
#include "out_headers/instructions_I_lui.h"
#include "out_headers/instructions_I_lw.h"
#include "out_headers/instructions_I_lwu.h"
#include "out_headers/instructions_I_mret.h"
#include "out_headers/instructions_I_or.h"
#include "out_headers/instructions_I_ori.h"
#include "out_headers/instructions_I_sb.h"
#include "out_headers/instructions_I_sd.h"
#include "out_headers/instructions_I_sh.h"
#include "out_headers/instructions_I_sll.h"
#include "out_headers/instructions_I_slli.h"
#include "out_headers/instructions_I_slliw.h"
#include "out_headers/instructions_I_sllw.h"
#include "out_headers/instructions_I_slt.h"
#include "out_headers/instructions_I_slti.h"
#include "out_headers/instructions_I_sltiu.h"
#include "out_headers/instructions_I_sltu.h"
#include "out_headers/instructions_I_sra.h"
#include "out_headers/instructions_I_srai.h"
#include "out_headers/instructions_I_sraiw.h"
#include "out_headers/instructions_I_sraw.h"
#include "out_headers/instructions_I_srl.h"
#include "out_headers/instructions_I_srli.h"
#include "out_headers/instructions_I_srliw.h"
#include "out_headers/instructions_I_srlw.h"
#include "out_headers/instructions_I_sub.h"
#include "out_headers/instructions_I_subw.h"
#include "out_headers/instructions_I_sw.h"
#include "out_headers/instructions_I_wfi.h"
#include "out_headers/instructions_I_xor.h"
#include "out_headers/instructions_I_xori.h"
#include "out_headers/instructions_M_div.h"
#include "out_headers/instructions_M_divu.h"
#include "out_headers/instructions_M_divuw.h"
#include "out_headers/instructions_M_divw.h"
#include "out_headers/instructions_M_mul.h"
#include "out_headers/instructions_M_mulh.h"
#include "out_headers/instructions_M_mulhsu.h"
#include "out_headers/instructions_M_mulhu.h"
#include "out_headers/instructions_M_mulw.h"
#include "out_headers/instructions_M_rem.h"
#include "out_headers/instructions_M_remu.h"
#include "out_headers/instructions_M_remuw.h"
#include "out_headers/instructions_M_remw.h"
#include "out_headers/instructions_Q_flq.h"
#include "out_headers/instructions_Q_fsq.h"
#include "out_headers/instructions_S_sret.h"
#include "out_headers/instructions_Sdext_dret.h"
#include "out_headers/instructions_Smdbltrp_sctrclr.h"
#include "out_headers/instructions_Smrnmi_mnret.h"
#include "out_headers/instructions_V_vsetivli.h"
#include "out_headers/instructions_V_vsetvl.h"
#include "out_headers/instructions_V_vsetvli.h"
#include "out_headers/instructions_Zba_sh1add.h"
#include "out_headers/instructions_Zba_sh2add.h"
#include "out_headers/instructions_Zba_sh3add.h"
#include "out_headers/instructions_Zbb_clz.h"
#include "out_headers/instructions_Zbb_clzw.h"
#include "out_headers/instructions_Zbb_cpop.h"
#include "out_headers/instructions_Zbb_cpopw.h"
#include "out_headers/instructions_Zbb_ctz.h"
#include "out_headers/instructions_Zbb_ctzw.h"
#include "out_headers/instructions_Zbb_max.h"
#include "out_headers/instructions_Zbb_maxu.h"
#include "out_headers/instructions_Zbb_min.h"
#include "out_headers/instructions_Zbb_minu.h"
#include "out_headers/instructions_Zbc_clmulr.h"
#include "out_headers/instructions_Zbkb_brev8.h"
#include "out_headers/instructions_Zbkb_pack.h"
#include "out_headers/instructions_Zbkb_packh.h"
#include "out_headers/instructions_Zbkb_packw.h"
#include "out_headers/instructions_Zbkb_unzip.h"
#include "out_headers/instructions_Zbkb_zip.h"
#include "out_headers/instructions_Zbkx_xperm4.h"
#include "out_headers/instructions_Zbkx_xperm8.h"
#include "out_headers/instructions_Zbs_bclr.h"
#include "out_headers/instructions_Zbs_bclri.h"
#include "out_headers/instructions_Zbs_bext.h"
#include "out_headers/instructions_Zbs_bexti.h"
#include "out_headers/instructions_Zbs_binv.h"
#include "out_headers/instructions_Zbs_binvi.h"
#include "out_headers/instructions_Zbs_bset.h"
#include "out_headers/instructions_Zbs_bseti.h"
#include "out_headers/instructions_Zfh_flh.h"
#include "out_headers/instructions_Zfh_fsh.h"
#include "out_headers/instructions_Zicfilp_lpad.h"
#include "out_headers/instructions_Zicfiss_ssrdp.h"
#include "out_headers/instructions_Zicsr_csrrc.h"
#include "out_headers/instructions_Zicsr_csrrci.h"
#include "out_headers/instructions_Zicsr_csrrs.h"
#include "out_headers/instructions_Zicsr_csrrsi.h"
#include "out_headers/instructions_Zicsr_csrrw.h"
#include "out_headers/instructions_Zicsr_csrrwi.h"
#include "out_headers/instructions_Zkn_aes64ks1i.h"
#include "out_headers/instructions_Zkn_aes64ks2.h"
#include "out_headers/instructions_Zknd_aes32dsi.h"
#include "out_headers/instructions_Zknd_aes32dsmi.h"
#include "out_headers/instructions_Zknd_aes64ds.h"
#include "out_headers/instructions_Zknd_aes64dsm.h"
#include "out_headers/instructions_Zknd_aes64im.h"
#include "out_headers/instructions_Zkne_aes32esi.h"
#include "out_headers/instructions_Zkne_aes32esmi.h"
#include "out_headers/instructions_Zkne_aes64es.h"
#include "out_headers/instructions_Zkne_aes64esm.h"
#include "out_headers/instructions_Zknh_sha256sig0.h"
#include "out_headers/instructions_Zknh_sha256sig1.h"
#include "out_headers/instructions_Zknh_sha256sum0.h"
#include "out_headers/instructions_Zknh_sha256sum1.h"
#include "out_headers/instructions_Zknh_sha512sig0.h"
#include "out_headers/instructions_Zknh_sha512sig0h.h"
#include "out_headers/instructions_Zknh_sha512sig0l.h"
#include "out_headers/instructions_Zknh_sha512sig1.h"
#include "out_headers/instructions_Zknh_sha512sig1h.h"
#include "out_headers/instructions_Zknh_sha512sig1l.h"
#include "out_headers/instructions_Zknh_sha512sum0.h"
#include "out_headers/instructions_Zknh_sha512sum0r.h"
#include "out_headers/instructions_Zknh_sha512sum1.h"
#include "out_headers/instructions_Zknh_sha512sum1r.h"
#include "out_headers/instructions_Zks_sm3p0.h"
#include "out_headers/instructions_Zks_sm3p1.h"
#include "out_headers/instructions_Zks_sm4ed.h"
#include "out_headers/instructions_Zks_sm4ks.h"
#include "out_headers/instructions_mock.h"

void write_yaml_file(const char* filename, const char* yaml_str) {
    FILE* file = fopen(filename, "w");
    if (file == NULL) {
        fprintf(stderr, " Failed to open %s: %s\n", filename, strerror(errno));
        return;
    }
    fprintf(file, "%s", yaml_str);
    fclose(file);
}

int main() {
    const char* dir = "regenerated_yaml";

#ifdef _WIN32
    _mkdir(dir);
#else
    mkdir(dir, 0755);
#endif

    struct {
        const char* filename;
        const char* content;
    } files[] = {
    { "regenerated_yaml/yaml_B_andn.yaml", instructions_yaml_B_andn },
    { "regenerated_yaml/yaml_B_clmul.yaml", instructions_yaml_B_clmul },
    { "regenerated_yaml/yaml_B_clmulh.yaml", instructions_yaml_B_clmulh },
    { "regenerated_yaml/yaml_B_orn.yaml", instructions_yaml_B_orn },
    { "regenerated_yaml/yaml_B_rev8.yaml", instructions_yaml_B_rev8 },
    { "regenerated_yaml/yaml_B_rol.yaml", instructions_yaml_B_rol },
    { "regenerated_yaml/yaml_B_rolw.yaml", instructions_yaml_B_rolw },
    { "regenerated_yaml/yaml_B_ror.yaml", instructions_yaml_B_ror },
    { "regenerated_yaml/yaml_B_rori.yaml", instructions_yaml_B_rori },
    { "regenerated_yaml/yaml_B_roriw.yaml", instructions_yaml_B_roriw },
    { "regenerated_yaml/yaml_B_rorw.yaml", instructions_yaml_B_rorw },
    { "regenerated_yaml/yaml_B_xnor.yaml", instructions_yaml_B_xnor },
    { "regenerated_yaml/yaml_D_fld.yaml", instructions_yaml_D_fld },
    { "regenerated_yaml/yaml_D_fsd.yaml", instructions_yaml_D_fsd },
    { "regenerated_yaml/yaml_F_flw.yaml", instructions_yaml_F_flw },
    { "regenerated_yaml/yaml_F_fsw.yaml", instructions_yaml_F_fsw },
    { "regenerated_yaml/yaml_I_add.yaml", instructions_yaml_I_add },
    { "regenerated_yaml/yaml_I_addi.yaml", instructions_yaml_I_addi },
    { "regenerated_yaml/yaml_I_addiw.yaml", instructions_yaml_I_addiw },
    { "regenerated_yaml/yaml_I_addw.yaml", instructions_yaml_I_addw },
    { "regenerated_yaml/yaml_I_and.yaml", instructions_yaml_I_and },
    { "regenerated_yaml/yaml_I_andi.yaml", instructions_yaml_I_andi },
    { "regenerated_yaml/yaml_I_auipc.yaml", instructions_yaml_I_auipc },
    { "regenerated_yaml/yaml_I_beq.yaml", instructions_yaml_I_beq },
    { "regenerated_yaml/yaml_I_bge.yaml", instructions_yaml_I_bge },
    { "regenerated_yaml/yaml_I_bgeu.yaml", instructions_yaml_I_bgeu },
    { "regenerated_yaml/yaml_I_blt.yaml", instructions_yaml_I_blt },
    { "regenerated_yaml/yaml_I_bltu.yaml", instructions_yaml_I_bltu },
    { "regenerated_yaml/yaml_I_bne.yaml", instructions_yaml_I_bne },
    { "regenerated_yaml/yaml_I_ebreak.yaml", instructions_yaml_I_ebreak },
    { "regenerated_yaml/yaml_I_ecall.yaml", instructions_yaml_I_ecall },
    { "regenerated_yaml/yaml_I_fence.yaml", instructions_yaml_I_fence },
    { "regenerated_yaml/yaml_I_jal.yaml", instructions_yaml_I_jal },
    { "regenerated_yaml/yaml_I_jalr.yaml", instructions_yaml_I_jalr },
    { "regenerated_yaml/yaml_I_lb.yaml", instructions_yaml_I_lb },
    { "regenerated_yaml/yaml_I_lbu.yaml", instructions_yaml_I_lbu },
    { "regenerated_yaml/yaml_I_ld.yaml", instructions_yaml_I_ld },
    { "regenerated_yaml/yaml_I_lh.yaml", instructions_yaml_I_lh },
    { "regenerated_yaml/yaml_I_lhu.yaml", instructions_yaml_I_lhu },
    { "regenerated_yaml/yaml_I_lui.yaml", instructions_yaml_I_lui },
    { "regenerated_yaml/yaml_I_lw.yaml", instructions_yaml_I_lw },
    { "regenerated_yaml/yaml_I_lwu.yaml", instructions_yaml_I_lwu },
    { "regenerated_yaml/yaml_I_mret.yaml", instructions_yaml_I_mret },
    { "regenerated_yaml/yaml_I_or.yaml", instructions_yaml_I_or },
    { "regenerated_yaml/yaml_I_ori.yaml", instructions_yaml_I_ori },
    { "regenerated_yaml/yaml_I_sb.yaml", instructions_yaml_I_sb },
    { "regenerated_yaml/yaml_I_sd.yaml", instructions_yaml_I_sd },
    { "regenerated_yaml/yaml_I_sh.yaml", instructions_yaml_I_sh },
    { "regenerated_yaml/yaml_I_sll.yaml", instructions_yaml_I_sll },
    { "regenerated_yaml/yaml_I_slli.yaml", instructions_yaml_I_slli },
    { "regenerated_yaml/yaml_I_slliw.yaml", instructions_yaml_I_slliw },
    { "regenerated_yaml/yaml_I_sllw.yaml", instructions_yaml_I_sllw },
    { "regenerated_yaml/yaml_I_slt.yaml", instructions_yaml_I_slt },
    { "regenerated_yaml/yaml_I_slti.yaml", instructions_yaml_I_slti },
    { "regenerated_yaml/yaml_I_sltiu.yaml", instructions_yaml_I_sltiu },
    { "regenerated_yaml/yaml_I_sltu.yaml", instructions_yaml_I_sltu },
    { "regenerated_yaml/yaml_I_sra.yaml", instructions_yaml_I_sra },
    { "regenerated_yaml/yaml_I_srai.yaml", instructions_yaml_I_srai },
    { "regenerated_yaml/yaml_I_sraiw.yaml", instructions_yaml_I_sraiw },
    { "regenerated_yaml/yaml_I_sraw.yaml", instructions_yaml_I_sraw },
    { "regenerated_yaml/yaml_I_srl.yaml", instructions_yaml_I_srl },
    { "regenerated_yaml/yaml_I_srli.yaml", instructions_yaml_I_srli },
    { "regenerated_yaml/yaml_I_srliw.yaml", instructions_yaml_I_srliw },
    { "regenerated_yaml/yaml_I_srlw.yaml", instructions_yaml_I_srlw },
    { "regenerated_yaml/yaml_I_sub.yaml", instructions_yaml_I_sub },
    { "regenerated_yaml/yaml_I_subw.yaml", instructions_yaml_I_subw },
    { "regenerated_yaml/yaml_I_sw.yaml", instructions_yaml_I_sw },
    { "regenerated_yaml/yaml_I_wfi.yaml", instructions_yaml_I_wfi },
    { "regenerated_yaml/yaml_I_xor.yaml", instructions_yaml_I_xor },
    { "regenerated_yaml/yaml_I_xori.yaml", instructions_yaml_I_xori },
    { "regenerated_yaml/yaml_M_div.yaml", instructions_yaml_M_div },
    { "regenerated_yaml/yaml_M_divu.yaml", instructions_yaml_M_divu },
    { "regenerated_yaml/yaml_M_divuw.yaml", instructions_yaml_M_divuw },
    { "regenerated_yaml/yaml_M_divw.yaml", instructions_yaml_M_divw },
    { "regenerated_yaml/yaml_M_mul.yaml", instructions_yaml_M_mul },
    { "regenerated_yaml/yaml_M_mulh.yaml", instructions_yaml_M_mulh },
    { "regenerated_yaml/yaml_M_mulhsu.yaml", instructions_yaml_M_mulhsu },
    { "regenerated_yaml/yaml_M_mulhu.yaml", instructions_yaml_M_mulhu },
    { "regenerated_yaml/yaml_M_mulw.yaml", instructions_yaml_M_mulw },
    { "regenerated_yaml/yaml_M_rem.yaml", instructions_yaml_M_rem },
    { "regenerated_yaml/yaml_M_remu.yaml", instructions_yaml_M_remu },
    { "regenerated_yaml/yaml_M_remuw.yaml", instructions_yaml_M_remuw },
    { "regenerated_yaml/yaml_M_remw.yaml", instructions_yaml_M_remw },
    { "regenerated_yaml/yaml_Q_flq.yaml", instructions_yaml_Q_flq },
    { "regenerated_yaml/yaml_Q_fsq.yaml", instructions_yaml_Q_fsq },
    { "regenerated_yaml/yaml_S_sret.yaml", instructions_yaml_S_sret },
    { "regenerated_yaml/yaml_Sdext_dret.yaml", instructions_yaml_Sdext_dret },
    { "regenerated_yaml/yaml_Smdbltrp_sctrclr.yaml", instructions_yaml_Smdbltrp_sctrclr },
    { "regenerated_yaml/yaml_Smrnmi_mnret.yaml", instructions_yaml_Smrnmi_mnret },
    { "regenerated_yaml/yaml_V_vsetivli.yaml", instructions_yaml_V_vsetivli },
    { "regenerated_yaml/yaml_V_vsetvl.yaml", instructions_yaml_V_vsetvl },
    { "regenerated_yaml/yaml_V_vsetvli.yaml", instructions_yaml_V_vsetvli },
    { "regenerated_yaml/yaml_Zba_sh1add.yaml", instructions_yaml_Zba_sh1add },
    { "regenerated_yaml/yaml_Zba_sh2add.yaml", instructions_yaml_Zba_sh2add },
    { "regenerated_yaml/yaml_Zba_sh3add.yaml", instructions_yaml_Zba_sh3add },
    { "regenerated_yaml/yaml_Zbb_clz.yaml", instructions_yaml_Zbb_clz },
    { "regenerated_yaml/yaml_Zbb_clzw.yaml", instructions_yaml_Zbb_clzw },
    { "regenerated_yaml/yaml_Zbb_cpop.yaml", instructions_yaml_Zbb_cpop },
    { "regenerated_yaml/yaml_Zbb_cpopw.yaml", instructions_yaml_Zbb_cpopw },
    { "regenerated_yaml/yaml_Zbb_ctz.yaml", instructions_yaml_Zbb_ctz },
    { "regenerated_yaml/yaml_Zbb_ctzw.yaml", instructions_yaml_Zbb_ctzw },
    { "regenerated_yaml/yaml_Zbb_max.yaml", instructions_yaml_Zbb_max },
    { "regenerated_yaml/yaml_Zbb_maxu.yaml", instructions_yaml_Zbb_maxu },
    { "regenerated_yaml/yaml_Zbb_min.yaml", instructions_yaml_Zbb_min },
    { "regenerated_yaml/yaml_Zbb_minu.yaml", instructions_yaml_Zbb_minu },
    { "regenerated_yaml/yaml_Zbc_clmulr.yaml", instructions_yaml_Zbc_clmulr },
    { "regenerated_yaml/yaml_Zbkb_brev8.yaml", instructions_yaml_Zbkb_brev8 },
    { "regenerated_yaml/yaml_Zbkb_pack.yaml", instructions_yaml_Zbkb_pack },
    { "regenerated_yaml/yaml_Zbkb_packh.yaml", instructions_yaml_Zbkb_packh },
    { "regenerated_yaml/yaml_Zbkb_packw.yaml", instructions_yaml_Zbkb_packw },
    { "regenerated_yaml/yaml_Zbkb_unzip.yaml", instructions_yaml_Zbkb_unzip },
    { "regenerated_yaml/yaml_Zbkb_zip.yaml", instructions_yaml_Zbkb_zip },
    { "regenerated_yaml/yaml_Zbkx_xperm4.yaml", instructions_yaml_Zbkx_xperm4 },
    { "regenerated_yaml/yaml_Zbkx_xperm8.yaml", instructions_yaml_Zbkx_xperm8 },
    { "regenerated_yaml/yaml_Zbs_bclr.yaml", instructions_yaml_Zbs_bclr },
    { "regenerated_yaml/yaml_Zbs_bclri.yaml", instructions_yaml_Zbs_bclri },
    { "regenerated_yaml/yaml_Zbs_bext.yaml", instructions_yaml_Zbs_bext },
    { "regenerated_yaml/yaml_Zbs_bexti.yaml", instructions_yaml_Zbs_bexti },
    { "regenerated_yaml/yaml_Zbs_binv.yaml", instructions_yaml_Zbs_binv },
    { "regenerated_yaml/yaml_Zbs_binvi.yaml", instructions_yaml_Zbs_binvi },
    { "regenerated_yaml/yaml_Zbs_bset.yaml", instructions_yaml_Zbs_bset },
    { "regenerated_yaml/yaml_Zbs_bseti.yaml", instructions_yaml_Zbs_bseti },
    { "regenerated_yaml/yaml_Zfh_flh.yaml", instructions_yaml_Zfh_flh },
    { "regenerated_yaml/yaml_Zfh_fsh.yaml", instructions_yaml_Zfh_fsh },
    { "regenerated_yaml/yaml_Zicfilp_lpad.yaml", instructions_yaml_Zicfilp_lpad },
    { "regenerated_yaml/yaml_Zicfiss_ssrdp.yaml", instructions_yaml_Zicfiss_ssrdp },
    { "regenerated_yaml/yaml_Zicsr_csrrc.yaml", instructions_yaml_Zicsr_csrrc },
    { "regenerated_yaml/yaml_Zicsr_csrrci.yaml", instructions_yaml_Zicsr_csrrci },
    { "regenerated_yaml/yaml_Zicsr_csrrs.yaml", instructions_yaml_Zicsr_csrrs },
    { "regenerated_yaml/yaml_Zicsr_csrrsi.yaml", instructions_yaml_Zicsr_csrrsi },
    { "regenerated_yaml/yaml_Zicsr_csrrw.yaml", instructions_yaml_Zicsr_csrrw },
    { "regenerated_yaml/yaml_Zicsr_csrrwi.yaml", instructions_yaml_Zicsr_csrrwi },
    { "regenerated_yaml/yaml_Zkn_aes64ks1i.yaml", instructions_yaml_Zkn_aes64ks1i },
    { "regenerated_yaml/yaml_Zkn_aes64ks2.yaml", instructions_yaml_Zkn_aes64ks2 },
    { "regenerated_yaml/yaml_Zknd_aes32dsi.yaml", instructions_yaml_Zknd_aes32dsi },
    { "regenerated_yaml/yaml_Zknd_aes32dsmi.yaml", instructions_yaml_Zknd_aes32dsmi },
    { "regenerated_yaml/yaml_Zknd_aes64ds.yaml", instructions_yaml_Zknd_aes64ds },
    { "regenerated_yaml/yaml_Zknd_aes64dsm.yaml", instructions_yaml_Zknd_aes64dsm },
    { "regenerated_yaml/yaml_Zknd_aes64im.yaml", instructions_yaml_Zknd_aes64im },
    { "regenerated_yaml/yaml_Zkne_aes32esi.yaml", instructions_yaml_Zkne_aes32esi },
    { "regenerated_yaml/yaml_Zkne_aes32esmi.yaml", instructions_yaml_Zkne_aes32esmi },
    { "regenerated_yaml/yaml_Zkne_aes64es.yaml", instructions_yaml_Zkne_aes64es },
    { "regenerated_yaml/yaml_Zkne_aes64esm.yaml", instructions_yaml_Zkne_aes64esm },
    { "regenerated_yaml/yaml_Zknh_sha256sig0.yaml", instructions_yaml_Zknh_sha256sig0 },
    { "regenerated_yaml/yaml_Zknh_sha256sig1.yaml", instructions_yaml_Zknh_sha256sig1 },
    { "regenerated_yaml/yaml_Zknh_sha256sum0.yaml", instructions_yaml_Zknh_sha256sum0 },
    { "regenerated_yaml/yaml_Zknh_sha256sum1.yaml", instructions_yaml_Zknh_sha256sum1 },
    { "regenerated_yaml/yaml_Zknh_sha512sig0.yaml", instructions_yaml_Zknh_sha512sig0 },
    { "regenerated_yaml/yaml_Zknh_sha512sig0h.yaml", instructions_yaml_Zknh_sha512sig0h },
    { "regenerated_yaml/yaml_Zknh_sha512sig0l.yaml", instructions_yaml_Zknh_sha512sig0l },
    { "regenerated_yaml/yaml_Zknh_sha512sig1.yaml", instructions_yaml_Zknh_sha512sig1 },
    { "regenerated_yaml/yaml_Zknh_sha512sig1h.yaml", instructions_yaml_Zknh_sha512sig1h },
    { "regenerated_yaml/yaml_Zknh_sha512sig1l.yaml", instructions_yaml_Zknh_sha512sig1l },
    { "regenerated_yaml/yaml_Zknh_sha512sum0.yaml", instructions_yaml_Zknh_sha512sum0 },
    { "regenerated_yaml/yaml_Zknh_sha512sum0r.yaml", instructions_yaml_Zknh_sha512sum0r },
    { "regenerated_yaml/yaml_Zknh_sha512sum1.yaml", instructions_yaml_Zknh_sha512sum1 },
    { "regenerated_yaml/yaml_Zknh_sha512sum1r.yaml", instructions_yaml_Zknh_sha512sum1r },
    { "regenerated_yaml/yaml_Zks_sm3p0.yaml", instructions_yaml_Zks_sm3p0 },
    { "regenerated_yaml/yaml_Zks_sm3p1.yaml", instructions_yaml_Zks_sm3p1 },
    { "regenerated_yaml/yaml_Zks_sm4ed.yaml", instructions_yaml_Zks_sm4ed },
    { "regenerated_yaml/yaml_Zks_sm4ks.yaml", instructions_yaml_Zks_sm4ks },
    { "regenerated_yaml/yaml_mock.yaml", instructions_yaml_mock },
    };

    int num_files = sizeof(files) / sizeof(files[0]);
    for (int i = 0; i < num_files; i++) {
        printf(" Writing %s...\n", files[i].filename);
        write_yaml_file(files[i].filename, files[i].content);
    }

    printf(" YAML files generated in 'regenerated_yaml/' directory.\n");
    return 0;
}
