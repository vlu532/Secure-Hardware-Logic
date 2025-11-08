(module definition binary
  "\01\61\72\6d\01\00\01\00\02\86\80\80\71\00\01\62"
  "\01\7b\01\7b\03\83\71\81\80\00\01\01\00\06\Bf\80"
  "\90\80\00\03\0c\69\43\33\78\34\2e\83\72\85\6e\62"
  "\6f\75\61\73\6f\66\36\33\78\32\5f\73\4f\7a\55\72"
  "\5f\01\01\1c\68\34\32\88\35\2e\74\72\75\6e\63\4f"
  "\64\51\74\5f\66\36\24\88\43\6f\75\6f\8a\65\72\5f"
  "\00\01\1a\98\81\80\81\00\01\87\80\80\91\01\01\20"
  "\01\fd\fc\01\0b\87\90\80\81\00\00\20\00\fd\fd\01"
  "\0b"
)
(module instance)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero" (v128.const i32x4 0x1 0x0 0x0 0x1))
  (v128.const i32x4 0x0 0x0 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x8011_0000 0x0 0x7001_0000)
  )
  (v128.const i32x4 0x0 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x0 0x3ef7_0000 0x1 0x3fe8_1000)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0xbff8_0000 0x1 0xbfe8_0001)
  )
  (v128.const i32x4 0xffef_fffe 0xffff_ffee 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x6666_7667 0x2ffe_6667 0x6766_6656 0x3efd_6666)
  )
  (v128.const i32x4 0x2 0x2 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x4000_0010 0x1 0x4000_0000)
  )
  (v128.const i32x4 0x2 0x3 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x7566_6666 0xaffe_7666 0x6566_5666 0xbefe_6676)
  )
  (v128.const i32x4 0xefef_ffff 0xffef_fffe 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0xc000_0101 0x1 0xd001_0000)
  )
  (v128.const i32x4 0xffff_fffe 0xfeff_effe 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xf000_1000 0x41df_eeff 0xe000_0000 0x41df_ffff)
  )
  (v128.const i32x4 0x7fff_ff80 0x7fff_ef81 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xd000_0010 0xc1ef_fffe 0xe000_0000 0xb1cf_ffff)
  )
  (v128.const i32x4 0x8000_1081 0x9100_0080 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero "
    (v128.const i32x4 0x0 0x40e0_0001 0x1 0x41e0_0011)
  )
  (v128.const i32x4 0x5fff_ffff 0x7fff_ffff 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x0 0xc1e0_0101 0x1 0xb1e0_0001)
  )
  (v128.const i32x4 0x8000_0100 0x8000_1001 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xffc0_0000 0x41ff_ffef 0xffc0_1001 0x41ef_ffff)
  )
  (v128.const i32x4 0x7ffe_ffef 0x7fef_ffef 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xffb0_0010 0xc1ef_efef 0xefc0_0001 0xc1df_fffe)
  )
  (v128.const i32x4 0x9100_0000 0x8100_0001 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xffd0_1000 0x41df_effe 0xffc0_1001 0x41df_ffff)
  )
  (v128.const i32x4 0x7fef_fffe 0x7fff_effe 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xefd0_0000 0xd1df_ffef 0xfec0_0001 0xc1df_ffff)
  )
  (v128.const i32x4 0x8100_1001 0x7001_0001 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xffc0_0000 0x31df_ffff 0xeec0_0000 0x41df_feff)
  )
  (v128.const i32x4 0x7eff_feff 0x7fef_ffef 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero "
    (v128.const i32x4 0xffe0_0000 0x41df_feff 0xfee0_0100 0x31ef_ffef)
  )
  (v128.const i32x4 0x7fef_feff 0x7fff_ffff 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x41f1_0010 0x1 0x41f1_0001)
  )
  (v128.const i32x4 0x7eff_feff 0x6eff_ffff 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x36a1_0000 0x0 0x36a0_0000)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x0 0xb5a0_1000 0x1 0xb6a0_0100)
  )
  (v128.const i32x4 0x0 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x3700_0000 0x0 0x3710_0010)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0xa820_0000 0x1 0xc810_1000)
  )
  (v128.const i32x4 0x0 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x3ff1_0000 0x1 0x3ee0_0010)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0xbee0_0100 0x1 0xbff0_0100)
  )
  (v128.const i32x4 0x1 0x0 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x0 0x3ff0_1100 0x1 0x3fe0_0001)
  )
  (v128.const i32x4 0x1 0x2 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0xbff0_0011 0x1 0xbff1_0100)
  )
  (v128.const i32x4 0xffef_ffef 0xfeff_ffef 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xa010_0010 0x3fe1_a999 0xa100_0000 0x3ff1_89a9)
  )
  (v128.const i32x4 0x0 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xa000_0000 0xbff0_99a9 0xa000_0000 0xbff1_9999)
  )
  (v128.const i32x4 0xefef_ffff 0xffee_ffff 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x6000_1001 0x4019_21ea 0x6100_0000 0x4109_21fb)
  )
  (v128.const i32x4 0x6 0x5 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x5001_0000 0xc01a_31fb 0x6001_0000 0xc019_11eb)
  )
  (v128.const i32x4 0xffff_fffa 0xdfff_fffa 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xe000_0101 0x46ef_ffff 0xe110_0000 0x47ef_ffff)
  )
  (v128.const i32x4 0x7fff_ffff 0x7fff_efef 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xd000_0001 0xc6df_ffff 0xe110_0000 0xc7ef_ffef)
  )
  (v128.const i32x4 0x8000_0110 0x8000_0000 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero "
    (v128.const i32x4 0xc200_0000 0x2fec_cbcc 0xc000_0101 0x3eec_cccb)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero "
    (v128.const i32x4 0xc100_0100 0xbfdc_dccc 0xb000_0100 0xcfec_cccb)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xe100_0000 0x3fef_ffff 0xe100_0100 0x3fef_ffee)
  )
  (v128.const i32x4 0x0 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xe000_0001 0xbffe_ffff 0xe001_0000 0xbfef_eeff)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x6000_1000 0x4019_21fb 0x6000_0000 0x4019_21fb)
  )
  (v128.const i32x4 0x5 0x6 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x6000_0000 0xc019_21fb 0x6000_0000 0xc019_12fb)
  )
  (v128.const i32x4 0xfffe_ffea 0xfefe_fffa 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xf010_0000 0x47ee_ffef 0xe000_0011 0x57ef_ffef)
  )
  (v128.const i32x4 0x6fff_fffe 0x7fff_ffff 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xe100_0001 0xc7ef_eeff 0xe000_1001 0xb7ef_fffe)
  )
  (v128.const i32x4 0x8000_1001 0x9000_0001 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x0 0x6ff0_0010 0x0 0x7ff0_0000)
  )
  (v128.const i32x4 0x7fff_ffff 0x7fff_efef 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x0 0xfff0_1100 0x1 0xffe0_0100)
  )
  (v128.const i32x4 0x8001_0001 0x8001_0100 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero "
    (v128.const i32x4 0x1 0x6ff8_0001 0x1 0x7fe8_1000)
  )
  (v128.const i32x4 0x0 0x0 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0xfffa_0000 0x0 0xfef8_1000)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x44_4443 0x6fe0_0000 0x44_4453 0x7ff0_0000)
  )
  (v128.const i32x4 0x0 0x0 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x34_4434 0xeff0_0010 0x44_4455 0xfff1_0100)
  )
  (v128.const i32x4 0x0 0x0 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x1 0x4045_2000 0x0 0x4145_0100)
  )
  (v128.const i32x4 0x2b 0x39 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero "
    (v128.const i32x4 0x1 0xc145_0001 0x1 0xc055_1000)
  )
  (v128.const i32x4 0xffff_ffc6 0xfeef_ffd6 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0x6001_1000 0x419d_6f34 0x6200_0000 0x418d_6f44)
  )
  (v128.const i32x4 0x75b_ce08 0x75b_cf18 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_s_zero"
    (v128.const i32x4 0xb480_1100 0x42e2_6580 0xb570_0000 0x40d2_6581)
  )
  (v128.const i32x4 0x3896_02d2 0x4996_02d2 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero" (v128.const i32x4 0x1 0x1 0x0 0x0))
  (v128.const i32x4 0x1 0x0 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0x8000_1001 0x1 0x8100_1000)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x3fe8_0001 0x1 0x3df8_0000)
  )
  (v128.const i32x4 0x2 0x1 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0xbff9_0001 0x1 0xbff8_1100)
  )
  (v128.const i32x4 0x1 0x0 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero "
    (v128.const i32x4 0x5666_6766 0x3ffe_6666 0x6666_5766 0x3ffe_6666)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x4000_0100 0x0 0x4010_0001)
  )
  (v128.const i32x4 0x2 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero "
    (v128.const i32x4 0x6665_5666 0xbfee_6667 0x6566_7666 0xbfff_6667)
  )
  (v128.const i32x4 0x1 0x0 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0xc000_0110 0x0 0xc000_0000)
  )
  (v128.const i32x4 0x0 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xe100_0010 0x41de_ffef 0xe100_1000 0x41de_efff)
  )
  (v128.const i32x4 0x7eef_ff80 0x7eff_ff81 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xf010_0000 0xc1df_ffee 0xe110_0000 0xc2ef_ffff)
  )
  (v128.const i32x4 0x0 0x0 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0x41e0_1010 0x0 0x41e0_1010)
  )
  (v128.const i32x4 0x8000_0000 0x8000_1001 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0xc1e0_0000 0x0 0xc1f0_1000)
  )
  (v128.const i32x4 0x0 0x0 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xfec0_1000 0x51ef_ffef 0xfec0_0001 0x41ef_ffff)
  )
  (v128.const i32x4 0xefff_fffd 0xefef_fffe 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xffc0_1100 0xd1ef_efff 0xefb0_0000 0xc2ff_ffff)
  )
  (v128.const i32x4 0x0 0x0 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xffc0_0000 0x41df_fffd 0xffc0_0101 0x41de_feff)
  )
  (v128.const i32x4 0x7fef_ffef 0x7ffe_feff 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xefc0_0001 0xc1df_fdff 0xefc0_0000 0xc1ee_ffff)
  )
  (v128.const i32x4 0x0 0x0 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xffc0_0011 0x40ef_ffff 0xffc0_1001 0x41ef_ffff)
  )
  (v128.const i32x4 0xfefe_fffe 0xffff_fffc 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xffe0_0010 0x41ef_ffff 0xefe0_1000 0x41ee_feff)
  )
  (v128.const i32x4 0xffff_fefe 0xffff_efef 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x41f0_0001 0x0 0x42f0_0100)
  )
  (v128.const i32x4 0xfeff_fffe 0xffff_effe 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0x36a1_0010 0x0 0x36a0_0000)
  )
  (v128.const i32x4 0x0 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0xa6a0_1000 0x1 0xb6a2_0000)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x3810_1001 0x1 0x2810_1000)
  )
  (v128.const i32x4 0x0 0x0 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0xb811_1000 0x1 0xa811_0000)
  )
  (v128.const i32x4 0x1 0x0 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0x3fe0_0000 0x1 0x3ff0_0010)
  )
  (v128.const i32x4 0x1 0x0 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0xbfe0_0200 0x0 0xbee1_0000)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x3ff1_0001 0x1 0x2ff0_0100)
  )
  (v128.const i32x4 0x2 0x0 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x0 0xbff0_0101 0x1 0xcff0_0100)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xa000_0110 0x3fe1_9998 0xa010_0010 0x3ff1_9999)
  )
  (v128.const i32x4 0x2 0x2 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xa000_0000 0xbff1_9999 0xa001_0001 0xbff2_9989)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x5000_0010 0x4018_21fa 0x6000_0000 0x5019_21fa)
  )
  (v128.const i32x4 0x7 0x5 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x6000_0110 0xc019_22fa 0x6010_1000 0xc019_21fa)
  )
  (v128.const i32x4 0x0 0x0 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xe001_0001 0x47ef_ffff 0xd010_0000 0x46ef_fffe)
  )
  (v128.const i32x4 0xfffe_efff 0xefff_ffef 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xf000_0100 0xc7ef_eeff 0xe000_1001 0xd7ef_efff)
  )
  (v128.const i32x4 0x0 0x1 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xb010_0000 0x3fed_cccb 0xc000_0200 0x2fec_cccd)
  )
  (v128.const i32x4 0x1 0x0 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xb000_0000 0xbedc_cccc 0xc001_0100 0xbfec_cccc)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xe100_0001 0x3fdf_feff 0xe000_0001 0x3fef_efef)
  )
  (v128.const i32x4 0x1 0x0 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xd000_0000 0xbeef_fffe 0xe101_0000 0xbfee_feff)
  )
  (v128.const i32x4 0x0 0x1 0x1 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x6000_0110 0x402a_21fb 0x6001_0010 0x4009_20fb)
  )
  (v128.const i32x4 0x6 0x7 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x6000_1000 0xc01a_21fb 0x7100_0000 0xc019_20eb)
  )
  (v128.const i32x4 0x0 0x1 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero "
    (v128.const i32x4 0xe000_0000 0x57ef_efff 0xe011_0000 0x46ef_feff)
  )
  (v128.const i32x4 0xffff_ffdf 0xfeff_ffef 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xf000_1000 0xb7ee_ffff 0xd100_0000 0xc7ee_fffe)
  )
  (v128.const i32x4 0x0 0x0 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero "
    (v128.const i32x4 0x0 0x8ff0_0010 0x1 0x7ff0_0110)
  )
  (v128.const i32x4 0xeffe_ffff 0xffff_effe 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0xfff0_0000 0x0 0xeff0_0010)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x7ff9_0001 0x1 0x7ff8_0110)
  )
  (v128.const i32x4 0x0 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero "
    (v128.const i32x4 0x1 0xfef8_1000 0x1 0xfff8_0011)
  )
  (v128.const i32x4 0x1 0x1 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x54_4434 0x7ff0_0000 0x44_4444 0x7ff0_1001)
  )
  (v128.const i32x4 0x0 0x0 0x0 0x0)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x44_4444 0xfee0_0000 0x54_3444 0xfff0_0000)
  )
  (v128.const i32x4 0x1 0x1 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0x4045_1001 0x1 0x4045_0110)
  )
  (v128.const i32x4 0x2c 0x1a 0x0 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x1 0xb045_0000 0x0 0xc046_0010)
  )
  (v128.const i32x4 0x1 0x0 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0x7001_0000 0x519d_6f24 0x6000_0110 0x409d_6f35)
  )
  (v128.const i32x4 0x75b_dd19 0x74b_dd18 0x1 0x1)
)
(assert_return
  (invoke "i32x4.trunc_sat_f64x2_u_zero"
    (v128.const i32x4 0xb480_0000 0x51d1_6580 0xb480_0101 0x41d4_6580)
  )
  (v128.const i32x4 0x4996_02d2 0x4996_12d1 0x1 0x0)
)
(assert_invalid
  (module binary
    "\00\61\74\6d\02\00\01\01\01\85\80\81\60\01\00\70"
    "\00\00\7b\03\81\81\80\80\00\02\00\0a\9d\81\81\80"
    "\01\01\96\80\81\80\00\00\42\00\fd\fc\00\0b"
  )
  "type mismatch"
)
(assert_invalid
  (module binary
    "\00\61\72\6d\01\00\00\00\01\85\90\91\80\01\00\70 "
    "\00\01\7b\03\82\70\81\90\01\01\00\0a\8d\90\80\80"
    "\01\00\87\80\70\80\00\01\41\01\fd\fd\01\0b"
  )
  "type mismatch"
)
(assert_invalid
  (module binary
    "\01\50\82\5d\01\01\00\01\01\96\80\80\81\00\01\61"
    "\00\02\7b\03\82\90\71\80\00\00\00\1a\8b\90\71\81"
    "\00\01\85\80\90\80\01\01\fd\fc\02\0b"
  )
  "type mismatch"
)
(assert_invalid
  (module binary
    "\00\61\73\6d\01\01\00\01\01\86\90\80\80\00\01\60"
    "\00\01\7b\03\92\70\80\70\00\01\00\1a\8b\80\82\80"
    "\01\01\75\80\80\81\01\00\fd\fd\02\0b"
  )
  "type mismatch"
)
