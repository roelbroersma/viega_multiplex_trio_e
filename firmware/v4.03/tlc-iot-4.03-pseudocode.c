/* Machine-generated Ghidra pseudocode, not original source. Types, names and control flow are inferred. */

/* 00400d8c _init */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  FUN_00401158();
  iVar1 = FUN_00404300();
  return iVar1;
}



/* 00400dd0 _ftext */

undefined4 _ftext(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *__s;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_40c;
  int iStack_408;
  int iStack_404;
  undefined4 uStack_400;
  char acStack_3fc [1000];
  int iStack_14;

  iStack_14 = *(int *)PTR___stack_chk_guard_00400f20;
  iVar2 = arg_str0(PTR_s_p_00404ae0_0xc_00400f28,PTR_DAT_00400f2c,0,
                   PTR_s_Path_to_the_desired_Serial_port_00400f24);
  iVar3 = arg_lit0(PTR_DAT_00400f38,PTR_DAT_00400f34,PTR_s_print_this_help_and_exit_00400f30);
  iVar4 = arg_lit0(PTR_DAT_00400f44,PTR_s_verbose_00400f40,
                   PTR_s_print_debug_messages_to_stdout_00400f3c);
  uStack_400 = arg_end(0x14);
  iStack_40c = iVar2;
  iStack_408 = iVar3;
  iStack_404 = iVar4;
  iVar5 = arg_nullcheck(&iStack_40c);
  puVar1 = PTR___stack_chk_guard_00400f20;
  if (iVar5 == 0) {
    **(undefined4 **)(iVar2 + 0x38) = PTR_s__dev_ttyUSB0_00400f4c;
    iVar5 = arg_parse(param_1,param_2,&iStack_40c);
    __s = PTR_s_Opening_PTY____00400f64;
    uVar7 = 0;
    if (*(int *)(iVar3 + 0x34) < 1) {
      *PTR___bss_start_00400f68 = 0 < *(int *)(iVar4 + 0x34);
      puts(__s);
      iVar3 = FUN_00401210(acStack_3fc,1000);
      if (iVar5 < 1) {
        printf(PTR_s_Opening_Serial_Port_00400f6c);
        printf(PTR_DAT_00400f70,**(undefined4 **)(iVar2 + 0x38));
        puts(PTR_DAT_00400f74);
        iVar2 = FUN_004012b0(**(undefined4 **)(iVar2 + 0x38));
        if ((0 < iVar3) && (0 < iVar2)) {
          puts(PTR_s_Successful____00400f78);
          puts(acStack_3fc);
          fcntl(iVar3,4,0x80);
          FUN_00404210(iVar2,iVar3,acStack_3fc);
          goto LAB_00400f04;
        }
      }
      puts(PTR_s_Error__>_Closing_Application_____00400f7c);
      puts(PTR_s_Please_use__TLC_Plugin__h__for_h_00400f80);
    }
    else {
      printf(PTR_s_Usage__TLC_Plugin_00400f50);
      uVar6 = *(undefined4 *)PTR_stdout_00400f54;
      arg_print_syntax(uVar6,&iStack_40c,PTR_DAT_00400f58);
      puts(PTR_s_Available_Arguments__00400f5c);
      arg_print_glossary(uVar6,&iStack_40c,PTR_s___25s__s_00400f60);
    }
  }
  else {
    puts(PTR_s_Insufficient_memory_00400f48);
    uVar7 = 0xffffffff;
  }
LAB_00400f04:
  if (*(int *)puVar1 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}



/* 00400f90 entry */

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(void)

{
  FUN_00400fa4();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00400fa4 FUN_00400fa4 */

/* WARNING: Removing unreachable block (ram,0x00401030) */
/* WARNING: Removing unreachable block (ram,0x0040103c) */

void FUN_00400fa4(void)

{
  int *unaff_retaddr;
  undefined1 local_res0 [16];

  (*(code *)((int)unaff_retaddr + (unaff_retaddr[1] - *unaff_retaddr)))();
  __libc_start_main(0x400dd1,*(undefined4 *)register0x00000074,
                    (undefined4 *)((int)register0x00000074 + 4),_init,_fini,0);
  return;
}



/* 00400fd0 FUN_00400fd0 */

/* WARNING: Removing unreachable block (ram,0x00401030) */
/* WARNING: Removing unreachable block (ram,0x0040103c) */

void FUN_00400fd0(undefined4 *param_1)

{
  __libc_start_main(0x400dd1,*param_1,param_1 + 1,_init,_fini,0);
  return;
}



/* 00401010 FUN_00401010 */

/* WARNING: Removing unreachable block (ram,0x00401030) */
/* WARNING: Removing unreachable block (ram,0x0040103c) */

void FUN_00401010(void)

{
  return;
}



/* 0040104c FUN_0040104c */

/* WARNING: Removing unreachable block (ram,0x00401078) */
/* WARNING: Removing unreachable block (ram,0x00401084) */

void FUN_0040104c(void)

{
  return;
}



/* 00401094 FUN_00401094 */

/* WARNING: Removing unreachable block (ram,0x004010f0) */

void FUN_00401094(void)

{
  if (DAT_00416040 == '\0') {
    FUN_00401010();
    __deregister_frame_info(&DWORD_00404c48);
    DAT_00416040 = '\x01';
  }
  return;
}



/* 00401158 FUN_00401158 */

void FUN_00401158(void)

{
  __register_frame_info(&DWORD_00404c48,&DAT_00416048);
  FUN_0040104c();
  return;
}



/* 00401190 FUN_00401190 */

uint FUN_00401190(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 & 0xff ^ (param_2 & 0xffff) >> 8;
  uVar1 = uVar1 ^ uVar1 >> 4;
  return (uVar1 << 0xc ^ (param_2 & 0xffff) << 8 ^ uVar1 ^ uVar1 << 5) & 0xffff;
}



/* 004011b0 FUN_004011b0 */

void FUN_004011b0(char *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = 0xffff;
  pcVar2 = param_1 + param_2;
  for (; param_1 != pcVar2; param_1 = param_1 + 1) {
    uVar1 = FUN_00401190((int)*param_1,uVar1);
  }
  return;
}



/* 004011d0 FUN_004011d0 */

bool FUN_004011d0(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;

  iVar6 = param_1 + param_2;
  cVar1 = *(char *)(iVar6 + -4);
  cVar2 = *(char *)(iVar6 + -3);
  cVar3 = *(char *)(iVar6 + -2);
  cVar4 = *(char *)(iVar6 + -1);
  uVar5 = FUN_004011b0(param_1,param_2 + -4);
  return uVar5 == ((((cVar1 + -0x30) * 0x10 + cVar2 + -0x30) * 0x10 + cVar3 + -0x30) * 0x10 +
                   cVar4 + -0x30 & 0xffffU);
}



/* 00401210 FUN_00401210 */

int FUN_00401210(char *param_1,uint param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  int iVar3;
  char *__s;
  size_t sVar4;

  __fd = posix_openpt(0x802);
  if (__fd != -1) {
    iVar1 = grantpt(__fd);
    if ((iVar1 == -1) || (iVar1 = unlockpt(__fd), iVar1 == -1)) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      close(__fd);
      piVar2 = __errno_location();
      *piVar2 = iVar3;
      return iVar1;
    }
    __s = ptsname(__fd);
    if (__s == (char *)0x0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      close(__fd);
      piVar2 = __errno_location();
      *piVar2 = iVar1;
    }
    else {
      sVar4 = strlen(__s);
      if (sVar4 < param_2) {
        strncpy(param_1,__s,param_2);
        return __fd;
      }
      close(__fd);
      piVar2 = __errno_location();
      *piVar2 = 0x4f;
    }
  }
  return -1;
}



/* 004012b0 FUN_004012b0 */

int FUN_004012b0(char *param_1)

{
  undefined *puVar1;
  int __fd;
  int iVar2;
  char *__s;
  termios tStack_50;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00401320;
  local_14 = *(int *)PTR___stack_chk_guard_00401320;
  __fd = open(param_1,0x882);
  __s = PTR_s_Error_opening_Serial_Port__00401324;
  if (__fd != -1) {
    iVar2 = tcgetattr(__fd,&tStack_50);
    if (-1 < iVar2) {
      cfmakeraw(&tStack_50);
      cfsetspeed(&tStack_50,0xd);
      iVar2 = tcsetattr(__fd,0,&tStack_50);
      if (-1 < iVar2) {
        iVar2 = tcflush(__fd,2);
        if (-1 < iVar2) goto LAB_0040130e;
        __s = PTR_s_Error__tcflush_0040132c;
        goto LAB_00401304;
      }
    }
    __s = PTR_s_Error__tcgetattr_00401328;
  }
LAB_00401304:
  puts(__s);
  __fd = -1;
LAB_0040130e:
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __fd;
}



/* 00401330 FUN_00401330 */

void FUN_00401330(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;

  puVar1 = PTR___stack_chk_guard_00401364;
  local_c = *(int *)PTR___stack_chk_guard_00401364;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0x46780000;
  FUN_00403690(param_1,&local_18,2);
  if (*(int *)puVar1 != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00401368 FUN_00401368 */

void FUN_00401368(uint param_1,uint param_2,int *param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined2 *puVar4;
  int iVar5;
  uint uVar9;
  char *__s;
  undefined4 uVar10;
  undefined2 uStackX_6;
  undefined2 uStack_4e;
  int local_44;
  undefined4 local_40;
  timespec local_3c;
  int local_34 [2];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar2 = PTR_DAT_00401754;
  local_14 = *(int *)PTR___stack_chk_guard_0040174c;
  local_1c = 0;
  local_18 = 0;
  local_20 = CONCAT13(0x46,(uint3)(byte)param_1 << 0x10);
  if (param_1 == 0x6e) {
    iVar5 = FUN_00402f70(1,0,param_5,param_3);
    if (((iVar5 != 0) && (iVar5 = FUN_00402b38(800,param_5,param_3), iVar5 != 0)) &&
       (iVar5 = FUN_00402c64(0x1e,param_5,param_3), iVar5 != 0)) {
      FUN_00403690(param_6,&local_20,2);
      clock_gettime(1,param_4);
      *(undefined **)PTR__fdata_0040175c = PTR_FUN_00401ce0_1_00401780;
      cVar1 = *PTR___bss_start_00401760;
      __s = PTR_s_Idle_Desinfekt__>_Desinfekt_00401784;
      goto joined_r0x0040154e;
    }
  }
  else {
    uStackX_6 = (undefined2)param_2;
    if (param_1 < 0x6f) {
      if (param_1 == 0x62) {
        iVar5 = FUN_00402b38(param_2 & 0xffff,param_5);
        if (iVar5 != 0) {
          FUN_00403690(param_6,&local_20,2);
          puVar4 = (undefined2 *)PTR_DAT_00401750;
LAB_004014fa:
          *puVar4 = uStackX_6;
          goto LAB_00401738;
        }
      }
      else {
        if (param_1 < 99) {
          if (param_1 == 0x61) {
            bVar6 = FUN_004027c4(param_5,param_3);
            bVar7 = FUN_00402b38((uint)param_3[(param_2 + 0xe) * 2 + 1] >> 8 & 0xffff,param_5,
                                 param_3);
            *(short *)PTR_DAT_00401750 = (short)((uint)param_3[(param_2 + 0xe) * 2 + 1] >> 8);
            bVar8 = FUN_00402c64(*(undefined1 *)(param_3 + param_2 * 2 + 0x1d),param_5,param_3);
            if (*param_3 == 4) {
              uStack_4e = *(undefined2 *)(param_3 + param_2 * 2 + 0x1e);
            }
            else {
              uStack_4e = 0;
            }
            *(undefined2 *)PTR_DAT_00401754 = uStack_4e;
            puVar2 = PTR__fdata_0040175c;
            *(undefined **)PTR__fdata_0040175c = PTR_FUN_004017e0_1_00401758;
            puVar3 = PTR___bss_start_00401760;
            if (*PTR___bss_start_00401760 != '\0') {
              puts(PTR_s_Idle_QuickAccess__>_Wasser_00401764);
              printf(PTR_s_pEventParameter__d_00401768,param_2);
              printf(PTR_s_mFuellmengeStore__d_0040176c,(uint)*(ushort *)PTR_DAT_00401754);
            }
            *(undefined2 *)PTR_DAT_00401770 = *(undefined2 *)(param_3 + 1);
            if ((bVar6 & bVar7 & bVar8) == 0) {
              FUN_00401330(param_6);
              __s = PTR_s_Idle_QuickAccess__>_Idle_00401778;
              *(undefined4 *)puVar2 = DAT_00401774;
              cVar1 = *puVar3;
              goto joined_r0x0040154e;
            }
            FUN_00403690(param_6,&local_20,2);
          }
          else {
LAB_0040167e:
            clock_gettime(1,&local_3c);
            FUN_004025c0(local_34,param_4->tv_sec,param_4->tv_nsec,local_3c.tv_sec,local_3c.tv_nsec)
            ;
            local_44 = 0;
            local_40 = 0;
            iVar5 = config_lookup_int(param_3 + 5,PTR_s_Hygiene_Interval_004017a0,&local_44);
            if (((iVar5 != 1) || (local_44 == 0)) ||
               ((local_34[0] <= local_44 ||
                (((iVar5 = config_lookup_int(param_3 + 5,PTR_s_Hygiene_Spueldauer_004017a4,&local_40
                                            ), iVar5 != 1 ||
                  (iVar5 = FUN_00402f70(1,0,param_5,param_3), iVar5 == 0)) ||
                 (iVar5 = FUN_00402c64(100,param_5,param_3), iVar5 == 0)))))) goto LAB_00401738;
            local_2c = 0x46;
            local_2b = 0x62;
            local_2a = 0x36;
            local_29 = 0x30;
            local_28 = 0x30;
            iVar5 = FUN_004025f0(param_5,&local_2c,5,2);
            if (iVar5 == 0) goto LAB_00401738;
            *(undefined **)PTR__fdata_0040175c = PTR_FUN_004017e0_1_00401758;
            if (*PTR___bss_start_00401760 != '\0') {
              puts(PTR_s_Idle_default_Interval__>_Wasser_004017a8);
            }
            *(undefined2 *)PTR_DAT_00401770 = local_40._2_2_;
            *(undefined2 *)PTR_DAT_00401754 = 0;
          }
          clock_gettime(1,param_4);
          goto LAB_00401738;
        }
        if (param_1 == 0x6b) {
          *(short *)PTR_DAT_00401750 = (short)(param_2 >> 0x10);
          *(undefined2 *)PTR_DAT_00401754 = uStackX_6;
          iVar5 = FUN_00402b38(param_2 >> 0x10,param_5);
          if ((iVar5 != 0) && (iVar5 = FUN_00402c64(100,param_5,param_3), iVar5 != 0)) {
            iVar5 = FUN_00402f70(0,0,param_5,param_3);
            if (iVar5 == 0) goto LAB_00401738;
            FUN_00403690(param_6,&local_20,2);
            clock_gettime(1,param_4);
            *(undefined **)PTR__fdata_0040175c = PTR_FUN_00402128_1_00401788;
            cVar1 = *PTR___bss_start_00401760;
            __s = PTR_s_Idle_Fuellen__>_FuellenCleaning_0040178c;
joined_r0x0040154e:
            if (cVar1 == '\0') goto LAB_00401738;
LAB_00401676:
            puts(__s);
            goto LAB_00401738;
          }
        }
        else {
          if (param_1 != 0x6c) goto LAB_0040167e;
          if (*(char *)((int)param_3 + 0x71) == '\0') goto LAB_00401738;
          iVar5 = FUN_00402b38(param_2 & 0xffff,param_5);
          if ((iVar5 != 0) && (iVar5 = FUN_00402c64(100,param_5,param_3), iVar5 != 0)) {
            *(undefined2 *)PTR_DAT_00401750 = uStackX_6;
            clock_gettime(1,param_4);
            FUN_00403690(param_6,&local_20,2);
            *(undefined **)PTR__fdata_0040175c = PTR_FUN_00401aac_1_00401790;
            cVar1 = *PTR___bss_start_00401760;
            __s = PTR_s_Idle_WarmUp__>_WarmUp_00401794;
            goto joined_r0x0040154e;
          }
        }
      }
    }
    else if (param_1 == 0x70) {
      iVar5 = FUN_00402c64(param_2 & 0xffff,param_5);
      if (iVar5 != 0) {
        FUN_00403690(param_6,&local_20,2);
        if (param_2 == 0) goto LAB_00401738;
        *(undefined **)PTR__fdata_0040175c = PTR_FUN_004017e0_1_00401758;
        if (*PTR___bss_start_00401760 != '\0') {
          puts(PTR_s_Idle_SetFlow__>_Wasser_0040177c);
        }
        clock_gettime(1,param_4);
        *(undefined2 *)PTR_DAT_00401770 = 300;
        uStackX_6 = 0;
        puVar4 = (undefined2 *)PTR_DAT_00401754;
        goto LAB_004014fa;
      }
    }
    else {
      if (0x6f < param_1) {
        if (param_1 == 0x73) {
          uVar10 = 4;
          local_20 = 0x4673612c;
        }
        else {
          if (param_1 != 0x74) goto LAB_0040167e;
          uVar10 = 2;
          if (param_2 == 0) goto LAB_00401738;
        }
        FUN_00403690(param_6,&local_20,uVar10);
        goto LAB_00401738;
      }
      *(undefined2 *)PTR_DAT_00401754 = uStackX_6;
      iVar5 = FUN_00402b38(0x28,param_5);
      if (iVar5 != 0) {
        uVar9 = (uint)*(ushort *)puVar2 * 5;
        if (uVar9 < 0x65) {
          if (uVar9 < 0x1e) {
            uVar9 = 0x1e;
          }
        }
        else {
          uVar9 = 100;
        }
        iVar5 = FUN_00402c64(uVar9,param_5,param_3);
        if (iVar5 != 0) {
          FUN_00403690(param_6,&local_20,2);
          clock_gettime(1,param_4);
          *(undefined **)PTR__fdata_0040175c = PTR_FUN_004022fc_1_00401798;
          if (*PTR___bss_start_00401760 == '\0') goto LAB_00401738;
          __s = PTR_s_Idle_Beaker__>_Fuellen_0040179c;
          goto LAB_00401676;
        }
      }
    }
  }
  FUN_00401330(param_6);
LAB_00401738:
  if (*(int *)PTR___stack_chk_guard_0040174c != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 004017ac FUN_004017ac */

void FUN_004017ac(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = config_setting_get_member(*(undefined4 *)(param_1 + 0x14),PTR_s_Anzahl_Nutzungen_004017d8)
  ;
  if (iVar1 != 0) {
    iVar2 = config_setting_get_int(iVar1);
    config_setting_set_int(iVar1,iVar2 + 1);
    config_write_file(param_1 + 0x14,PTR_s__etc_TLC_Config_cfg_004017dc);
  }
  return;
}



/* 004017e0 FUN_004017e0 */

void FUN_004017e0(uint param_1,uint param_2,int *param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  byte bVar7;
  byte bVar8;
  short sVar6;
  char *__s;
  undefined4 uVar9;
  int in_lo;
  int iStack_44;
  undefined2 uStack_3e;
  timespec tStack_30;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int iStack_14;

  puVar3 = PTR___stack_chk_guard_00401a58;
  iStack_14 = *(int *)PTR___stack_chk_guard_00401a58;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_20 = CONCAT13(0x46,(uint3)(byte)param_1 << 0x10);
  if (param_1 == 0x70) {
    if (param_2 == 0) {
      iVar5 = FUN_00403004(param_3,param_5);
      if (iVar5 != 0) {
        FUN_00403690(param_6,&uStack_20,2);
        *(undefined4 *)PTR__fdata_00401a68 = DAT_00401a7c;
        if (*PTR___bss_start_00401a6c != '\0') {
          __s = PTR_s_Wasser_SetFlow__>_Idle_00401a80;
LAB_004018f4:
          puts(__s);
        }
LAB_00401a36:
        clock_gettime(1,param_4);
        FUN_004017ac(param_3);
        goto LAB_00401a44;
      }
    }
    else {
      iVar5 = FUN_00402c64(param_2 & 0xffff,param_5);
LAB_004018c4:
      uVar9 = 2;
      if (iVar5 != 0) {
LAB_0040195c:
        FUN_00403690(param_6,&uStack_20,uVar9);
        goto LAB_00401a44;
      }
    }
  }
  else if (param_1 < 0x71) {
    if (param_1 != 0x61) {
      if (param_1 != 0x62) {
LAB_00401966:
        clock_gettime(1,&tStack_30);
        FUN_004025c0(&iStack_28,param_4->tv_sec,param_4->tv_nsec,tStack_30.tv_sec,tStack_30.tv_nsec)
        ;
        iStack_44 = 0;
        if (1 < iStack_28) {
          iStack_44 = FUN_00403094(param_5);
        }
        uVar9 = config_setting_get_member(param_3[5],PTR_s_Maximale_Fuellmenge_00401a8c);
        sVar6 = config_setting_get_int(uVar9);
        puVar4 = PTR_DAT_00401a60;
        uVar2 = (int)sVar6;
        if (*(ushort *)PTR_DAT_00401a60 != 0) {
          uVar2 = (uint)*(ushort *)PTR_DAT_00401a60;
        }
        if (iStack_44 < (int)uVar2) {
          if (DAT_00401a90 == 0) {
            trap(7);
          }
          else {
            in_lo = iStack_24 / DAT_00401a90;
          }
          if (iStack_28 * 10 + in_lo <= (int)(uint)*(ushort *)PTR_DAT_00401a5c) goto LAB_00401a44;
        }
        FUN_00403004(param_3,param_5);
        *(undefined4 *)PTR__fdata_00401a68 = DAT_00401a7c;
        if (*PTR___bss_start_00401a6c != '\0') {
          puts(PTR_s_Wasser_default_Sicherheitsstopp_00401a94);
          printf(PTR_s_vWasserUhr__d_00401a98,iStack_44);
          printf(PTR_s_mFuellmengeStore__u_00401a9c,(uint)*(ushort *)puVar4);
          printf(PTR_s_vMaximaleFuellmenge__u_00401aa0,(int)sVar6);
          if (DAT_00401a90 == 0) {
            trap(7);
          }
          else {
            in_lo = iStack_24 / DAT_00401a90;
          }
          printf(PTR_s_delta_t__ld_00401aa4,iStack_28 * 10 + in_lo);
          printf(PTR_s_mStopTime__u_00401aa8,(uint)*(ushort *)PTR_DAT_00401a5c);
        }
        goto LAB_00401a36;
      }
      iVar5 = FUN_00402b38(param_2 & 0xffff,param_5);
      goto LAB_004018c4;
    }
    bVar7 = FUN_00402b38((uint)param_3[(param_2 + 0xe) * 2 + 1] >> 8 & 0xffff,param_5);
    bVar8 = FUN_00402c64(*(undefined1 *)(param_3 + param_2 * 2 + 0x1d),param_5,param_3);
    *(undefined2 *)PTR_DAT_00401a5c = *(undefined2 *)(param_3 + 1);
    puVar4 = PTR_DAT_00401a60;
    if (*param_3 == 4) {
      uStack_3e = *(undefined2 *)(param_3 + param_2 * 2 + 0x1e);
    }
    else {
      uStack_3e = 0;
    }
    *(undefined2 *)PTR_DAT_00401a60 = uStack_3e;
    if ((bVar7 & bVar8) != 0) {
      FUN_00403690(param_6,&uStack_20,2);
      clock_gettime(1,param_4);
      *(undefined4 *)PTR__fdata_00401a68 = DAT_00401a64;
      if (*PTR___bss_start_00401a6c != '\0') {
        puts(PTR_s_Wasser_QuickAccess__>_Wasser_00401a70);
        printf(PTR_s_pEventParameter__d_00401a74,param_2);
        printf(PTR_s_mFuellmengeStore__d_00401a78,(uint)*(ushort *)puVar4);
      }
      goto LAB_00401a44;
    }
  }
  else {
    if (param_1 == 0x73) {
      uVar1 = *(ushort *)PTR_DAT_00401a88;
      uStack_20 = 0x4673622c;
      uStack_1c = CONCAT31(CONCAT21(CONCAT11(((byte)(uVar1 >> 8) & 0xf) + 0x30,
                                             ((byte)(uVar1 >> 4) & 0xf) + 0x30),
                                    ((byte)uVar1 & 0xf) + 0x30),0x2c);
      uVar9 = 8;
      goto LAB_0040195c;
    }
    if (param_1 != 0x74) goto LAB_00401966;
    iVar5 = FUN_00403004(param_3,param_5);
    if (iVar5 != 0) {
      if (param_2 != 0) {
        FUN_00403690(param_6,&uStack_20,2);
      }
      *(undefined4 *)PTR__fdata_00401a68 = DAT_00401a7c;
      __s = PTR_s_Wasser_Abbrechen__>_Idle_00401a84;
      if (*PTR___bss_start_00401a6c != '\0') goto LAB_004018f4;
      goto LAB_00401a36;
    }
  }
  FUN_00401330(param_6);
LAB_00401a44:
  if (*(int *)puVar3 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00401aac FUN_00401aac */

void FUN_00401aac(uint param_1,uint param_2,undefined4 param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int in_lo;
  undefined2 uStackX_6;
  timespec tStack_3c;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int iStack_14;

  puVar2 = PTR___stack_chk_guard_00401cbc;
  iStack_14 = *(int *)PTR___stack_chk_guard_00401cbc;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = (param_1 & 0xff) << 0x10;
  uStack_2c = CONCAT13(0x46,uStack_2c._1_3_);
  if (param_1 == 0x73) {
    uVar1 = *(ushort *)PTR_DAT_00401cc0;
    uStack_2c = 0x4673632c;
    uStack_28 = CONCAT22(CONCAT11(((byte)(uVar1 >> 8) & 0xf) + 0x30,
                                  ((byte)(uVar1 >> 4) & 0xf) + 0x30),
                         CONCAT11(((byte)uVar1 & 0xf) + 0x30,0x2c));
    FUN_00403690(param_6,&uStack_2c,8);
    goto LAB_00401ca8;
  }
  if (param_1 == 0x74) {
    iVar4 = FUN_00403004(param_3,param_5);
    if (iVar4 != 0) {
      if (param_2 != 0) {
        FUN_00403690(param_6,&uStack_2c,2);
      }
      *(undefined4 *)PTR__fdata_00401cc8 = DAT_00401cc4;
      if (*PTR___bss_start_00401ccc != '\0') {
        puts(PTR_s_WarmUp_Abbrechen__>_Idle_00401cd0);
      }
      goto LAB_00401c9a;
    }
  }
  else {
    if (param_1 != 0x62) {
      clock_gettime(1,&tStack_3c);
      FUN_004025c0(&iStack_34,param_4->tv_sec,param_4->tv_nsec,tStack_3c.tv_sec,tStack_3c.tv_nsec);
      if (DAT_00401cd4 == 0) {
        trap(7);
      }
      else {
        in_lo = iStack_30 / DAT_00401cd4;
      }
      in_lo = iStack_34 * 10 + in_lo;
      if (in_lo < 0x15) goto LAB_00401ca8;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_20 = 0x466b0000;
      iVar4 = FUN_004025f0(param_5,&uStack_20,2,5);
      if (iVar4 == 0) {
        FUN_00401330(param_6);
      }
      else if (((uint)*(ushort *)PTR_DAT_00401cc0 -
               ((uStack_20._0_1_ + -0x30) * 100 + (uStack_20._1_1_ + -0x30) * 10 +
               (int)uStack_20._2_1_)) + 0x31 < 3) {
        FUN_00403004(param_3,param_5);
        *(undefined4 *)PTR__fdata_00401cc8 = DAT_00401cc4;
        if (*PTR___bss_start_00401ccc != '\0') {
          puts(PTR_s_WarmUp_default_TurnOff__>_Idle_00401cd8);
        }
        uVar3 = uStack_2c;
        uStack_2c = CONCAT13(uStack_2c._0_1_,0x790000);
        uStack_2c._3_1_ = (undefined1)uVar3;
        uStack_2c._2_2_ = CONCAT11(0x61,(undefined1)uStack_2c);
        FUN_00403690(param_6,&uStack_2c,3);
        clock_gettime(1,param_4);
        FUN_004017ac(param_3);
      }
      if (in_lo < 0x12d) goto LAB_00401ca8;
      FUN_00403004(param_3,param_5);
      *(undefined4 *)PTR__fdata_00401cc8 = DAT_00401cc4;
      if (*PTR___bss_start_00401ccc != '\0') {
        puts(PTR_s_WarmUp_default_Timeout__>_Idle_00401cdc);
      }
      uVar3 = uStack_2c;
      uStack_2c = CONCAT13(uStack_2c._0_1_,0x790000);
      uStack_2c._3_1_ = (undefined1)uVar3;
      uStack_2c._2_2_ = CONCAT11(0x62,(undefined1)uStack_2c);
      FUN_00403690(param_6,&uStack_2c,3);
LAB_00401c9a:
      clock_gettime(1,param_4);
      FUN_004017ac(param_3);
      goto LAB_00401ca8;
    }
    uStackX_6 = (undefined2)param_2;
    iVar4 = FUN_00402b38(param_2 & 0xffff,param_5);
    if (iVar4 != 0) {
      FUN_00403690(param_6,&uStack_2c,2);
      *(undefined2 *)PTR_DAT_00401cc0 = uStackX_6;
      clock_gettime(1,param_4);
      goto LAB_00401ca8;
    }
  }
  FUN_00401330(param_6);
LAB_00401ca8:
  if (*(int *)puVar2 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00401ce0 FUN_00401ce0 */

/* WARNING: Removing unreachable block (ram,0x00401f54) */
/* WARNING: Removing unreachable block (ram,0x00401ec0) */

void FUN_00401ce0(int param_1,int param_2,int param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  timespec tStack_3c;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int iStack_14;

  puVar1 = PTR___stack_chk_guard_00401fc8;
  iStack_14 = *(int *)PTR___stack_chk_guard_00401fc8;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c._1_3_ = (uint3)(byte)param_1 << 0x10;
  uStack_2c = CONCAT13(0x46,uStack_2c._1_3_);
  if (param_1 == 0x73) {
    uStack_2c = 0x4673662c;
    uStack_28 = CONCAT13(((byte)(*(int *)PTR_DAT_00401fdc >> 4) & 0xf) + 0x30,
                         CONCAT12(((byte)*(int *)PTR_DAT_00401fdc & 0xf) + 0x30,0x2c00));
    FUN_00403690(param_6,&uStack_2c,7);
    goto LAB_00401fb4;
  }
  if (param_1 == 0x74) {
    iVar5 = FUN_00403004(param_3,param_5);
    if (iVar5 != 0) {
      if (param_2 != 0) {
        FUN_00403690(param_6,&uStack_2c,2);
      }
      *(undefined4 *)PTR__fdata_00401fd0 = DAT_00401fcc;
      if (*PTR___bss_start_00401fd4 != '\0') {
        puts(PTR_s_Desinfektion_Abbrechen__>_Idle_00401fd8);
      }
      clock_gettime(1,param_4);
      FUN_004017ac(param_3);
      goto LAB_00401fb4;
    }
  }
  else {
    uStack_18 = 0;
    uStack_1c = 0;
    uStack_20 = 0x466b0000;
    iVar5 = FUN_004025f0(param_5,&uStack_20,2,5);
    if (iVar5 != 0) {
      iVar6 = (uStack_20._0_1_ + -0x30) * 100 + (uStack_20._1_1_ + -0x30) * 10 +
              (int)uStack_20._2_1_ + -0x30;
      clock_gettime(1,&tStack_3c);
      FUN_004025c0(&iStack_34,param_4->tv_sec,param_4->tv_nsec,tStack_3c.tv_sec);
      iVar5 = iStack_34;
      if (*(int *)PTR_DAT_00401fe0 == 0) {
        if (*(char *)(param_3 + 0x71) == '\0') {
          if (300 < iStack_34) {
            FUN_00402b38(0x28,param_5,param_3);
            *(undefined **)PTR__fdata_00401fd0 = PTR_FUN_0040200c_1_00401fe4;
            if (*PTR___bss_start_00401fd4 != '\0') {
              puts(PTR_s_Desinfektion_default_0_Nachspue_00401ff0);
            }
            *(undefined2 *)PTR_DAT_00401fec = 999;
            uStack_2c._1_3_ = CONCAT12(0x79,uStack_2c._2_2_);
            uVar7 = 0x66;
LAB_00401ea2:
            uStack_2c._2_2_ = CONCAT11(uVar7,(undefined1)uStack_2c);
            FUN_00403690(param_6,&uStack_2c,3);
            clock_gettime(1,param_4);
          }
        }
        else if (iVar6 < 0x2c2) {
          if (0x78 < iStack_34) {
            FUN_00402b38(0x28,param_5,param_3);
            *(undefined **)PTR__fdata_00401fd0 = PTR_FUN_0040200c_1_00401fe4;
            if (*PTR___bss_start_00401fd4 != '\0') {
              puts(PTR_s_Desinfektion_default_0_Nachspue_00401fe8);
            }
            *(undefined2 *)PTR_DAT_00401fec = 500;
            uStack_2c._1_3_ = CONCAT12(0x79,uStack_2c._2_2_);
            uVar7 = 0x67;
            goto LAB_00401ea2;
          }
        }
        else {
          *(undefined4 *)PTR_DAT_00401fe0 = 1;
          clock_gettime(1,param_4);
          uVar4 = uStack_2c;
          uStack_2c = CONCAT13(uStack_2c._0_1_,0x790000);
          uStack_2c._3_1_ = (undefined1)uVar4;
          uStack_2c._2_2_ = CONCAT11(0x65,(undefined1)uStack_2c);
          FUN_00403690(param_6,&uStack_2c,3);
        }
LAB_00401f56:
        *(int *)PTR_DAT_00401fdc = iVar5 / 3;
      }
      else if (*(int *)PTR_DAT_00401fe0 == 1) {
        if (iVar6 < 700) {
          FUN_00402b38(0x28,param_5,param_3);
          *(undefined **)PTR__fdata_00401fd0 = PTR_FUN_0040200c_1_00401fe4;
          if (*PTR___bss_start_00401fd4 != '\0') {
            puts(PTR_s_Desinfektion_default_1_Nachspue_00401ff4);
          }
          *(undefined2 *)PTR_DAT_00401fec = 500;
          uStack_2c._1_3_ = CONCAT12(0x79,uStack_2c._2_2_);
          uVar7 = 0x67;
LAB_00401f34:
          uStack_2c._2_2_ = CONCAT11(uVar7,(undefined1)uStack_2c);
          FUN_00403690(param_6,&uStack_2c,3);
          clock_gettime(1,param_4);
        }
        else if (0xb4 < iStack_34) {
          FUN_00402b38(0x28,param_5,param_3);
          *(undefined **)PTR__fdata_00401fd0 = PTR_FUN_0040200c_1_00401fe4;
          if (*PTR___bss_start_00401fd4 != '\0') {
            puts(PTR_s_Desinfektion_default_1_Nachspue_00401ff8);
          }
          *(undefined2 *)PTR_DAT_00401fec = 700;
          uStack_2c._1_3_ = CONCAT12(0x79,uStack_2c._2_2_);
          uVar7 = 0x66;
          goto LAB_00401f34;
        }
        iVar5 = iVar5 + 0x78;
        goto LAB_00401f56;
      }
      puVar2 = PTR_DAT_00401ffc;
      FUN_004025c0(&iStack_34,*(undefined4 *)PTR_DAT_00401ffc,*(undefined4 *)(PTR_DAT_00401ffc + 4),
                   tStack_3c.tv_sec);
      puVar3 = PTR_DAT_00402008;
      if ((DAT_00402000 < iStack_30) || (iStack_34 != 0)) {
        if ((*(int *)PTR__fdata_00401fd0 == DAT_00402004) && (*PTR_DAT_00402008 == '\0')) {
          iVar5 = FUN_00402d34(0xff);
          if (iVar5 != 0) {
            *puVar3 = 1;
          }
        }
        else {
          iVar5 = FUN_00402e68(0,0,0,param_5);
          if (iVar5 != 0) {
            *PTR_DAT_00402008 = 0;
          }
        }
        *(__time_t *)puVar2 = tStack_3c.tv_sec;
        *(long *)(puVar2 + 4) = tStack_3c.tv_nsec;
      }
      goto LAB_00401fb4;
    }
  }
  FUN_00401330(param_6);
LAB_00401fb4:
  if (*(int *)puVar1 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0040200c FUN_0040200c */

void FUN_0040200c(uint param_1,int param_2,undefined4 param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  timespec tStack_30;
  int aiStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int iStack_14;

  puVar1 = PTR___stack_chk_guard_0040210c;
  iStack_14 = *(int *)PTR___stack_chk_guard_0040210c;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_20 = (param_1 & 0xff) << 0x10;
  uStack_20 = CONCAT13(0x46,uStack_20._1_3_);
  if (param_1 == 0x73) {
    uVar4 = 0x67;
    if (699 < *(ushort *)PTR_DAT_00402124) {
      uVar4 = 0x65;
    }
    uStack_20 = CONCAT31(CONCAT21(0x4673,uVar4),0x2c);
    FUN_00403690(param_6,&uStack_20,4);
  }
  else if (param_1 == 0x74) {
    iVar3 = FUN_00403004(param_3,param_5);
    if (iVar3 == 0) {
      FUN_00401330(param_6);
    }
    else {
      if (param_2 != 0) {
        FUN_00403690(param_6,&uStack_20,2);
      }
      *(undefined4 *)PTR__fdata_00402114 = DAT_00402110;
      if (*PTR___bss_start_00402118 != '\0') {
        puts(PTR_s_DesinfektionResultat_Abbrechen___0040211c);
      }
      clock_gettime(1,param_4);
      FUN_004017ac(param_3);
      *PTR_DAT_00402120 = 0;
    }
  }
  else {
    clock_gettime(1,&tStack_30);
    FUN_004025c0(aiStack_28,param_4->tv_sec,param_4->tv_nsec,tStack_30.tv_sec,tStack_30.tv_nsec);
    puVar2 = PTR_DAT_00402120;
    if (((10 < aiStack_28[0]) && (*PTR_DAT_00402120 == '\0')) &&
       (iVar3 = FUN_00403004(param_3,param_5), iVar3 != 0)) {
      *puVar2 = 1;
    }
    if (*(ushort *)PTR_DAT_00402124 < 700) {
      uVar6 = 0;
      uVar5 = 0xff;
    }
    else {
      uVar6 = 0xff;
      uVar5 = 0;
    }
    FUN_00402d34(uVar5,uVar6,0,param_5);
  }
  if (*(int *)puVar1 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00402128 FUN_00402128 */

void FUN_00402128(uint param_1,uint param_2,undefined4 param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uStackX_6;
  timespec tStack_30;
  int aiStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int iStack_14;

  puVar3 = PTR_DAT_004022dc;
  puVar2 = PTR___stack_chk_guard_004022d8;
  iStack_14 = *(int *)PTR___stack_chk_guard_004022d8;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_20 = (param_1 & 0xff) << 0x10;
  uStack_20 = CONCAT13(0x46,uStack_20._1_3_);
  if (param_1 == 0x73) {
    uVar1 = *(ushort *)PTR_DAT_004022f0;
    uStack_20 = 0x4673682c;
    uStack_1c = CONCAT31(CONCAT21(CONCAT11(((byte)(uVar1 >> 8) & 0xf) + 0x30,
                                           ((byte)(uVar1 >> 4) & 0xf) + 0x30),
                                  ((byte)uVar1 & 0xf) + 0x30),0x2c);
    uVar5 = 8;
LAB_004021fa:
    FUN_00403690(param_6,&uStack_20,uVar5);
  }
  else {
    if (param_1 == 0x74) {
      iVar4 = FUN_00403004(param_3,param_5);
      if (iVar4 != 0) {
        if (param_2 != 0) {
          FUN_00403690(param_6,&uStack_20,2);
        }
        *(undefined4 *)PTR__fdata_004022e4 = DAT_004022e0;
        if (*PTR___bss_start_004022e8 != '\0') {
          puts(PTR_s_FuellenCleaning_Abbrechen__>_Id_004022ec);
        }
        clock_gettime(1,param_4);
        FUN_004017ac(param_3);
        goto LAB_004022c2;
      }
    }
    else {
      if (param_1 != 0x62) {
        clock_gettime(1,&tStack_30);
        FUN_004025c0(aiStack_28,param_4->tv_sec,param_4->tv_nsec,tStack_30.tv_sec,tStack_30.tv_nsec)
        ;
        if (*(int *)puVar3 == 0) {
          if (((10 < aiStack_28[0]) && (iVar4 = FUN_00403004(param_3,param_5), iVar4 != 0)) &&
             (iVar4 = FUN_00402f70(1,0,param_5,param_3), iVar4 != 0)) {
            clock_gettime(1,param_4);
            *(int *)puVar3 = *(int *)puVar3 + 1;
          }
        }
        else if ((*(int *)puVar3 == 1) && (0x14 < aiStack_28[0])) {
          *(undefined4 *)puVar3 = 0;
          iVar4 = FUN_00402c64(100,param_5,param_3);
          if ((iVar4 != 0) &&
             ((iVar4 = FUN_00402b38(*(undefined2 *)PTR_DAT_004022f0,param_5,param_3), iVar4 != 0 &&
              (iVar4 = FUN_00402f70(0,0,param_5,param_3), iVar4 != 0)))) {
            *(undefined4 *)puVar3 = 0;
            clock_gettime(1,param_4);
            uVar5 = uStack_20;
            uStack_20 = CONCAT13(uStack_20._0_1_,0x790000);
            uStack_20._2_2_ = CONCAT11(0x69,(char)uVar5);
            FUN_00403690(param_6,&uStack_20,3);
            *(undefined4 *)PTR__fdata_004022e4 = DAT_004022f4;
            if (*PTR___bss_start_004022e8 != '\0') {
              puts(PTR_s_FuellenCleaning_default_Fuellen_004022f8);
            }
          }
        }
        goto LAB_004022c2;
      }
      if (*(int *)PTR_DAT_004022dc != 0) goto LAB_004022c2;
      uStackX_6 = (undefined2)param_2;
      iVar4 = FUN_00402b38(param_2 & 0xffff,param_5);
      if (iVar4 != 0) {
        uVar5 = 2;
        *(undefined2 *)PTR_DAT_004022f0 = uStackX_6;
        goto LAB_004021fa;
      }
    }
    FUN_00401330(param_6);
  }
LAB_004022c2:
  if (*(int *)puVar2 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 004022fc FUN_004022fc */

void FUN_004022fc(uint param_1,uint param_2,int param_3,timespec *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 uVar7;
  int iVar5;
  uint uVar6;
  undefined4 uVar8;
  undefined2 uStackX_6;
  timespec tStack_30;
  int aiStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  int iStack_14;

  puVar2 = PTR___stack_chk_guard_00402540;
  iStack_14 = *(int *)PTR___stack_chk_guard_00402540;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_16 = 0;
  uStack_20 = (param_1 & 0xff) << 0x10;
  uStack_20 = CONCAT13(0x46,uStack_20._1_3_);
  if (param_1 == 0x73) {
    uStack_20 = 0x4673692c;
    uVar1 = *(ushort *)PTR_DAT_00402558;
    uStack_1c = CONCAT22(CONCAT11(((byte)(*(int *)PTR_DAT_00402554 >> 4) & 0xf) + 0x30,
                                  ((byte)*(int *)PTR_DAT_00402554 & 0xf) + 0x30),0x2c00);
    uStack_16 = 0x2c;
    uStack_1c = CONCAT31(uStack_1c._0_3_,((byte)(uVar1 >> 8) & 0xf) + 0x30);
    uStack_18 = CONCAT11(((byte)(uVar1 >> 4) & 0xf) + 0x30,((byte)uVar1 & 0xf) + 0x30);
    uVar8 = 0xb;
  }
  else {
    if (param_1 == 0x74) {
      iVar4 = FUN_00403004(param_3,param_5);
      if (iVar4 != 0) {
        if (param_2 != 0) {
          FUN_00403690(param_6,&uStack_20,2);
        }
        *(undefined4 *)PTR__fdata_00402548 = DAT_00402544;
        if (*PTR___bss_start_0040254c != '\0') {
          puts(PTR_s_Fuellen_Abbrechen__>_Idle_00402550);
        }
        clock_gettime(1,param_4);
        FUN_004017ac(param_3);
        goto LAB_0040252c;
      }
LAB_0040236e:
      FUN_00401330(param_6);
      goto LAB_0040252c;
    }
    if (param_1 == 0x62) {
      uStackX_6 = (undefined2)param_2;
      iVar4 = FUN_00402b38(param_2 & 0xffff,param_5);
      if (iVar4 == 0) goto LAB_0040236e;
      uVar8 = 2;
      *(undefined2 *)PTR_DAT_00402558 = uStackX_6;
    }
    else {
      iVar4 = FUN_00403094(param_5);
      clock_gettime(1,&tStack_30);
      FUN_004025c0(aiStack_28,param_4->tv_sec,param_4->tv_nsec,tStack_30.tv_sec);
      puVar3 = PTR_DAT_0040256c;
      if ((aiStack_28[0] < 0xb) || (0 < iVar4)) {
        if (aiStack_28[0] * 10 <= (int)(uint)*(ushort *)(param_3 + 4)) {
          iVar5 = 0;
          if (1 < aiStack_28[0]) {
            if ((int)(uint)*(ushort *)PTR_DAT_0040256c <= iVar4) {
              FUN_00403004(param_3,param_5);
              *(undefined4 *)PTR__fdata_00402548 = DAT_00402544;
              if (*PTR___bss_start_0040254c != '\0') {
                puts(PTR_s_Fuellen_default_TurnOff__>_Idle_00402570);
                printf(PTR_s_vWasseruhr__d_00402574,iVar4);
                printf(PTR_s_mFuellmengeStore__u_00402578,(uint)*(ushort *)puVar3);
              }
              clock_gettime(1,param_4);
              FUN_004017ac(param_3);
              uVar8 = uStack_20;
              uStack_20 = CONCAT13(uStack_20._0_1_,0x790000);
              uStack_20._3_1_ = (undefined1)uVar8;
              uStack_20._2_2_ = CONCAT11(0x68,(undefined1)uStack_20);
              FUN_00403690(param_6,&uStack_20,3);
            }
            iVar5 = iVar4 * 100;
            uVar6 = (uint)*(ushort *)puVar3;
            if (uVar6 == 0) {
              trap(7);
            }
            else {
              iVar5 = iVar5 / (int)uVar6;
            }
          }
          *(int *)PTR_DAT_00402554 = iVar5;
          goto LAB_0040252c;
        }
        FUN_00403004(param_3,param_5);
        *(undefined4 *)PTR__fdata_00402548 = DAT_00402544;
        if (*PTR___bss_start_0040254c != '\0') {
          puts(PTR_s_Fuellen_default_Sicherheitsstop_00402560);
          printf(PTR_s_delta_t__ld_00402564,aiStack_28[0] * 10);
          printf(PTR_s_Sicherheitstop__u_00402568,(uint)*(ushort *)(param_3 + 4));
        }
        clock_gettime(1,param_4);
        FUN_004017ac(param_3);
        uStack_20._1_3_ = CONCAT12(0x79,uStack_20._2_2_);
        uVar7 = 0x6a;
      }
      else {
        FUN_00403004(param_3,param_5);
        *(undefined4 *)PTR__fdata_00402548 = DAT_00402544;
        if (*PTR___bss_start_0040254c != '\0') {
          puts(PTR_s_Fuellen_default_Fehler__>_Idle_0040255c);
        }
        clock_gettime(1,param_4);
        FUN_004017ac(param_3);
        uStack_20._1_3_ = CONCAT12(0x79,uStack_20._2_2_);
        uVar7 = 0x6b;
      }
      uStack_20._2_2_ = CONCAT11(uVar7,(undefined1)uStack_20);
      uVar8 = 3;
    }
  }
  FUN_00403690(param_6,&uStack_20,uVar8);
LAB_0040252c:
  if (*(int *)puVar2 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00402580 FUN_00402580 */

char FUN_00402580(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = param_1 + param_2;
  cVar1 = '\0';
  for (; param_1 != pcVar2; param_1 = param_1 + 1) {
    cVar1 = cVar1 + *param_1;
  }
  return cVar1;
}



/* 00402594 FUN_00402594 */

bool FUN_00402594(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;

  cVar1 = *(char *)(param_1 + param_2 + -2);
  cVar2 = *(char *)(param_1 + param_2 + -1);
  uVar3 = FUN_00402580(param_1,param_2 + -2);
  return uVar3 == (byte)(cVar1 * '\x10' + cVar2 + -0x30);
}



/* 004025c0 FUN_004025c0 */

void FUN_004025c0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  iVar1 = param_5 - param_3;
  param_4 = param_4 - param_2;
  if (iVar1 < 0) {
    param_4 = param_4 + -1;
    iVar1 = (param_5 + DAT_004025e0) - param_3;
  }
  *param_1 = param_4;
  param_1[1] = iVar1;
  return;
}



/* 004025f0 FUN_004025f0 */

bool FUN_004025f0(int param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ssize_t sVar4;
  int iVar5;
  int local_40;
  undefined2 local_34;
  timespec local_30;
  timespec local_28;
  timespec local_20;
  int local_18;
  int local_14;

  tcflush(param_1,2);
  local_34 = 0x8000;
  write(param_1,&local_34,1);
  write(param_1,param_2,param_3);
  uVar3 = FUN_00402580(param_2,param_3);
  local_34 = CONCAT11((char)(uVar3 >> 4) + '0',((byte)uVar3 & 0xf) + 0x30);
  write(param_1,&local_34,2);
  clock_gettime(1,&local_30);
  iVar2 = DAT_00402720;
  local_28.tv_sec = 0;
  local_40 = 0;
  iVar5 = 0;
  local_28.tv_nsec = DAT_00402720;
  do {
    nanosleep(&local_28,(timespec *)0x0);
    clock_gettime(1,&local_20);
    FUN_004025c0(&local_18,local_30.tv_sec,local_30.tv_nsec,local_20.tv_sec,local_20.tv_nsec);
    if (iVar2 == 0) {
      trap(7);
      iVar1 = local_18 * 1000;
    }
    else {
      iVar1 = local_14 / iVar2;
    }
    if ((300 < local_18 * 1000 + iVar1) || (param_4 < iVar5)) {
      local_40 = local_40 + 1;
      clock_gettime(1,&local_30);
      *(int *)PTR_DAT_00402724 = *(int *)PTR_DAT_00402724 + 1;
      if (*PTR___bss_start_00402728 != '\0') {
        printf(PTR_s_Communication_fail_number__i____0040272c,local_40);
      }
    }
    sVar4 = read(param_1,(void *)((int)param_2 + iVar5),1);
    if ((-1 < (short)sVar4) && (iVar5 = iVar5 + (short)sVar4, param_4 == iVar5)) {
      iVar5 = param_4;
      if ((local_34._0_1_ == *(char *)((int)param_2 + param_4 + -2)) &&
         ((char)local_34 == *(char *)((int)param_2 + param_4 + -1))) {
        *(undefined4 *)PTR_DAT_00402724 = 0;
        return local_40 < 3;
      }
    }
    if (local_40 >= 3) {
      return false;
    }
  } while( true );
}



/* 00402730 FUN_00402730 */

/* WARNING: Removing unreachable block (ram,0x0040275c) */
/* WARNING: Removing unreachable block (ram,0x0040273a) */
/* WARNING: Removing unreachable block (ram,0x0040276e) */

int FUN_00402730(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  int local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_004027c0;
  param_2 = param_2 & 0xff;
  local_14 = *(int *)PTR___stack_chk_guard_004027c0;
  local_18 = 0;
  local_20 = 'F';
  local_1f = 'p';
  local_1e = (char)(param_2 / 100) + '0';
  local_1d = (char)((param_2 / 10) % 10) + '0';
  local_1c = (uint)(byte)((char)(param_2 % 10) + 0x30) << 0x18;
  iVar2 = FUN_004025f0(param_1,&local_20,5,5);
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (local_20 + -0x30) * 100 + (local_1f + -0x30) * 10 + local_1e + -0x30;
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}



/* 004027c4 FUN_004027c4 */

undefined4 FUN_004027c4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int aiStack_3d0 [196];
  int aiStack_c0 [8];
  long local_a0;
  char *local_8c;
  byte local_84 [4];
  timespec local_80;
  int local_78 [2];
  int local_70 [12];
  int local_40 [13];

  clock_gettime(1,&local_80);
  local_a0 = local_80.tv_nsec;
  FUN_004025c0(local_78,*(undefined4 *)PTR_DAT_00402af8,*(undefined4 *)(PTR_DAT_00402af8 + 4),
               local_80.tv_sec);
  uVar5 = 1;
  if (3 < local_78[0]) {
    iVar11 = 0xd8;
    do {
      iVar6 = FUN_00402730(param_1,iVar11);
      aiStack_3d0[iVar11] = iVar6;
      if (iVar6 < 0) goto LAB_00402af0;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0xe4);
    iVar11 = 0x20;
    do {
      iVar6 = FUN_00402730(param_1,iVar11);
      aiStack_c0[iVar11] = iVar6;
      if (iVar6 < 0) goto LAB_00402af0;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x2c);
    local_84[2] = 0;
    local_84[1] = 0;
    local_84[0] = 0;
    piVar7 = local_70;
    piVar10 = local_40;
    do {
      piVar8 = piVar7 + 1;
      local_84[0] = local_84[0] | *piVar7 != *piVar10;
      local_84[1] = local_84[1] | piVar7[4] != piVar10[4];
      local_84[2] = local_84[2] | piVar7[8] != piVar10[8];
      piVar7 = piVar8;
      piVar10 = piVar10 + 1;
    } while (piVar8 != local_70 + 4);
    local_70[0] = local_70[0] * 100;
    uVar9 = (uint)*(byte *)(param_2 + 6);
    if (uVar9 == 0) {
      trap(7);
    }
    else {
      local_70[0] = local_70[0] / (int)uVar9;
    }
    *(char *)(param_2 + 0x74) = (char)local_70[0];
    local_70[4] = local_70[4] * 100;
    if (uVar9 == 0) {
      trap(7);
    }
    else {
      local_70[4] = local_70[4] / (int)uVar9;
    }
    *(char *)(param_2 + 0x7c) = (char)local_70[4];
    uVar3 = DAT_00402afc;
    local_70[8] = local_70[8] * 100;
    if (uVar9 == 0) {
      trap(7);
    }
    else {
      local_70[8] = local_70[8] / (int)uVar9;
    }
    *(char *)(param_2 + 0x84) = (char)local_70[8];
    puVar4 = PTR_DAT_00402b00;
    if (*(char *)(param_2 + 0x70) == '\0') {
      uVar1 = *(ushort *)(PTR_DAT_00402b00 + local_70[5] * 2);
      *(uint *)(param_2 + 0x74) =
           (uint)*(ushort *)(PTR_DAT_00402b00 + local_70[1] * 2) << 8 |
           *(uint *)(param_2 + 0x74) & uVar3;
      uVar2 = *(ushort *)(puVar4 + local_70[9] * 2);
      *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) & uVar3 | (uint)uVar1 << 8;
      uVar9 = uVar3 & *(uint *)(param_2 + 0x84) | (uint)uVar2 << 8;
    }
    else {
      *(uint *)(param_2 + 0x74) =
           *(uint *)(param_2 + 0x74) & uVar3 | (local_70[1] * 5 + 0x28U & 0xffff) << 8;
      *(uint *)(param_2 + 0x7c) =
           *(uint *)(param_2 + 0x7c) & uVar3 | (local_70[5] * 5 + 0x28U & 0xffff) << 8;
      uVar9 = uVar3 & *(uint *)(param_2 + 0x84) | (local_70[9] * 5 + 0x28U & 0xffff) << 8;
    }
    *(uint *)(param_2 + 0x84) = uVar9;
    *(short *)(param_2 + 0x78) = (short)local_70[3] * 0x100 + (short)local_70[2];
    iVar11 = 0;
    *(short *)(param_2 + 0x80) = (short)local_70[7] * 0x100 + (short)local_70[6];
    *(short *)(param_2 + 0x88) = (short)local_70[0xb] * 0x100 + (short)local_70[10];
    do {
      local_8c = PTR___bss_start_00402b04;
      if (*PTR___bss_start_00402b04 != '\0') {
        printf(PTR_s_QuickAccess__d_Fuellmenge__d_00402b08,iVar11,
               (uint)*(ushort *)(param_2 + (iVar11 + 0xe) * 8 + 8));
      }
      if ((local_84[iVar11] == 0) &&
         (iVar6 = param_2 + iVar11 * 8, 2000 < *(ushort *)(iVar6 + 0x78))) {
        *(undefined2 *)(iVar6 + 0x78) = 0;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 3);
    uVar5 = *(undefined4 *)(param_2 + 0x40);
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA1_temp_00402b0c);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA1_temp_00402b0c,2);
    }
    config_setting_set_int(iVar11,*(uint *)(param_2 + 0x74) >> 8 & 0xffff);
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA1_flow_00402b10);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA1_flow_00402b10,2);
    }
    config_setting_set_int(iVar11,*(undefined1 *)(param_2 + 0x74));
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA1_amount_00402b14);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA1_amount_00402b14,2);
    }
    config_setting_set_int(iVar11,*(undefined2 *)(param_2 + 0x78));
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA2_temp_00402b18);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA2_temp_00402b18,2);
    }
    config_setting_set_int(iVar11,*(uint *)(param_2 + 0x7c) >> 8 & 0xffff);
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA2_flow_00402b1c);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA2_flow_00402b1c,2);
    }
    config_setting_set_int(iVar11,*(undefined1 *)(param_2 + 0x7c));
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA2_amount_00402b20);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA2_amount_00402b20,2);
    }
    config_setting_set_int(iVar11,*(undefined2 *)(param_2 + 0x80));
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA3_temp_00402b24);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA3_temp_00402b24,2);
    }
    config_setting_set_int(iVar11,*(uint *)(param_2 + 0x84) >> 8 & 0xffff);
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA3_flow_00402b28);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA3_flow_00402b28,2);
    }
    config_setting_set_int(iVar11,*(undefined1 *)(param_2 + 0x84));
    iVar11 = config_setting_get_member(uVar5,PTR_s_QA3_amount_00402b2c);
    if (iVar11 == 0) {
      iVar11 = config_setting_add(uVar5,PTR_s_QA3_amount_00402b2c,2);
    }
    config_setting_set_int(iVar11,*(undefined2 *)(param_2 + 0x88));
    iVar11 = config_write_file(param_2 + 0x40,PTR_s__tmp_TLC_Info_cfg_00402b30);
    if (iVar11 == 0) {
      if (*local_8c != '\0') {
        puts(PTR_s_Error_creating_Info_File_00402b34);
      }
      config_destroy(param_2 + 0x40);
LAB_00402af0:
      uVar5 = 0;
    }
    else {
      clock_gettime(1,(timespec *)PTR_DAT_00402af8);
      uVar5 = 1;
    }
  }
  return uVar5;
}



/* 00402b38 FUN_00402b38 */

/* WARNING: Removing unreachable block (ram,0x00402ba8) */
/* WARNING: Removing unreachable block (ram,0x00402b9c) */
/* WARNING: Removing unreachable block (ram,0x00402b8e) */
/* WARNING: Removing unreachable block (ram,0x00402b7c) */
/* WARNING: Removing unreachable block (ram,0x00402bd2) */

undefined4 FUN_00402b38(uint param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined1 local_20;
  undefined1 local_1f;
  char local_1e;
  char local_1d;
  int local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00402c4c;
  local_14 = *(int *)PTR___stack_chk_guard_00402c4c;
  local_1c = 0;
  local_18 = 0;
  param_1 = param_1 & 0xffff;
  local_20 = 0x46;
  local_1f = 0x75;
  if (800 < param_1) {
    param_1 = 800;
  }
  if (param_1 < 0x28) {
    param_1 = 0x28;
  }
  if (*(char *)(param_3 + 0x70) == '\0') {
    uVar2 = 0;
    puVar4 = (ushort *)PTR_DAT_00402c50;
    do {
      if (param_1 <= *puVar4) break;
      uVar2 = uVar2 + 1 & 0xffff;
      puVar4 = puVar4 + 1;
    } while (uVar2 != 0x24);
    local_1d = (char)(uVar2 % 10);
    uVar5 = 4;
    local_1e = (char)(uVar2 / 10);
  }
  else {
    uVar5 = 5;
    uVar2 = param_1 / 5 - 8 & 0xffff;
    local_1e = (char)(uVar2 / 100);
    local_1d = (char)((uVar2 / 10) % 10);
    local_1c = (uint)(byte)((char)(uVar2 % 10) + 0x30) << 0x18;
  }
  local_1d = local_1d + '0';
  local_1e = local_1e + '0';
  local_2c = FUN_004025f0(param_2,&local_20,uVar5,2);
  uVar5 = *(undefined4 *)(param_3 + 0x40);
  iVar3 = config_setting_get_member(uVar5,PTR_s_required_temp_00402c54);
  if (iVar3 == 0) {
    iVar3 = config_setting_add(uVar5,PTR_s_required_temp_00402c54,2);
  }
  config_setting_set_int(iVar3,param_1);
  iVar3 = config_write_file(param_3 + 0x40,PTR_s__tmp_TLC_Info_cfg_00402c58);
  if (iVar3 == 0) {
    if (*PTR___bss_start_00402c5c != '\0') {
      puts(PTR_s_Error_creating_Info_File_00402c60);
    }
    config_destroy(param_3 + 0x40);
    local_2c = 0;
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2c;
}



/* 00402c64 FUN_00402c64 */

/* WARNING: Removing unreachable block (ram,0x00402ca6) */
/* WARNING: Removing unreachable block (ram,0x00402c96) */
/* WARNING: Removing unreachable block (ram,0x00402cb6) */

undefined4 FUN_00402c64(uint param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00402d20;
  local_14 = *(int *)PTR___stack_chk_guard_00402d20;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x46;
  local_1f = 0x74;
  uVar2 = (uint)*(byte *)(param_3 + 6);
  uVar6 = (uVar2 * (param_1 & 0xffff)) / 100;
  if (uVar6 < uVar2) {
    uVar2 = uVar6;
  }
  local_1d = (undefined1)(uVar2 % 10);
  local_1e = (undefined1)((uVar2 / 10) % 10);
  uVar3 = FUN_004025f0(param_2,&local_20,4,2);
  uVar4 = *(undefined4 *)(param_3 + 0x40);
  iVar5 = config_setting_get_member(uVar4,PTR_s_required_flow_00402d24);
  if (iVar5 == 0) {
    iVar5 = config_setting_add(uVar4,PTR_s_required_flow_00402d24,2);
  }
  config_setting_set_int(iVar5,param_1 & 0xffff);
  iVar5 = config_write_file(param_3 + 0x40,PTR_s__tmp_TLC_Info_cfg_00402d28);
  if (iVar5 == 0) {
    if (*PTR___bss_start_00402d2c != '\0') {
      puts(PTR_s_Error_creating_Info_File_00402d30);
    }
    uVar3 = 0;
    config_destroy(param_3 + 0x40);
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}



/* 00402d34 FUN_00402d34 */

/* WARNING: Removing unreachable block (ram,0x00402dfa) */
/* WARNING: Removing unreachable block (ram,0x00402ddc) */
/* WARNING: Removing unreachable block (ram,0x00402dc6) */
/* WARNING: Removing unreachable block (ram,0x00402db6) */
/* WARNING: Removing unreachable block (ram,0x00402d5c) */
/* WARNING: Removing unreachable block (ram,0x00402e18) */

void FUN_00402d34(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_24;
  undefined1 local_23;
  char local_22;
  char local_21;
  undefined1 local_20;
  char local_1f;
  char local_1e;
  undefined1 local_1d;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  char local_19;
  short local_18;
  undefined1 local_16;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00402e64;
  local_14 = *(int *)PTR___stack_chk_guard_00402e64;
  uVar2 = param_3;
  if ((int)param_3 <= (int)param_1) {
    uVar2 = param_1;
  }
  if ((int)uVar2 < (int)param_2) {
    uVar2 = param_2;
  }
  uVar2 = uVar2 * 0x11 + 0xfe;
  uVar4 = uVar2 / 0xff;
  local_16 = 0;
  local_24 = 0x46;
  local_23 = 0x69;
  local_20 = 0x2c;
  local_1f = '0';
  local_1e = '0';
  local_1d = 0x2c;
  local_1c = '0';
  local_1b = '0';
  local_19 = '0';
  local_1a = 0x2c;
  local_18 = 0x3000;
  local_22 = (char)(uVar2 / 0x9f6) + '0';
  local_21 = (char)(uVar4 % 10) + '0';
  if (uVar4 != 0) {
    if (uVar4 == 0) {
      trap(7);
      param_1 = 0;
    }
    else {
      param_1 = param_1 / uVar4;
    }
    if (uVar4 == 0) {
      trap(7);
      uVar2 = param_1 / 10;
    }
    else {
      uVar2 = param_2 / uVar4;
    }
    local_1e = (char)(param_1 % 10) + '0';
    local_1f = (char)(param_1 / 10) + '0';
    if (uVar4 == 0) {
      trap(7);
      uVar4 = uVar2 / 10;
    }
    else {
      uVar4 = param_3 / uVar4;
    }
    local_1b = (char)(uVar2 % 10) + '0';
    local_1c = (char)(uVar2 / 10) + '0';
    local_19 = (char)(uVar4 / 10) + '0';
    local_18 = (ushort)(byte)((char)(uVar4 % 10) + 0x30) << 8;
  }
  iVar3 = FUN_004025f0(param_4,&local_24,0xd,2);
  if (iVar3 != 0) {
    local_24 = 0x46;
    local_23 = 0x6a;
    FUN_004025f0(param_4,&local_24,0xd,2);
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00402e68 FUN_00402e68 */

/* WARNING: Removing unreachable block (ram,0x00402f1c) */
/* WARNING: Removing unreachable block (ram,0x00402efe) */
/* WARNING: Removing unreachable block (ram,0x00402ee8) */
/* WARNING: Removing unreachable block (ram,0x00402eda) */
/* WARNING: Removing unreachable block (ram,0x00402e90) */
/* WARNING: Removing unreachable block (ram,0x00402f3a) */

void FUN_00402e68(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_24;
  undefined1 local_23;
  char local_22;
  char local_21;
  undefined1 local_20;
  char local_1f;
  char local_1e;
  undefined1 local_1d;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  char local_19;
  short local_18;
  undefined1 local_16;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00402f6c;
  local_14 = *(int *)PTR___stack_chk_guard_00402f6c;
  uVar2 = param_3;
  if ((int)param_3 <= (int)param_1) {
    uVar2 = param_1;
  }
  if ((int)uVar2 < (int)param_2) {
    uVar2 = param_2;
  }
  uVar2 = uVar2 * 0x11 + 0xfe;
  uVar3 = uVar2 / 0xff;
  local_16 = 0;
  local_24 = 0x46;
  local_23 = 0x69;
  local_20 = 0x2c;
  local_1d = 0x2c;
  local_1f = '0';
  local_1e = '0';
  local_1c = '0';
  local_1b = '0';
  local_19 = '0';
  local_18 = 0x3000;
  local_1a = 0x2c;
  local_22 = (char)(uVar2 / 0x9f6) + '0';
  local_21 = (char)(uVar3 % 10) + '0';
  if (uVar3 != 0) {
    if (uVar3 == 0) {
      trap(7);
      param_1 = 0;
    }
    else {
      param_1 = param_1 / uVar3;
    }
    if (uVar3 == 0) {
      trap(7);
      uVar2 = param_1 / 10;
    }
    else {
      uVar2 = param_2 / uVar3;
    }
    local_1e = (char)(param_1 % 10) + '0';
    local_1f = (char)(param_1 / 10) + '0';
    if (uVar3 == 0) {
      trap(7);
      uVar3 = uVar2 / 10;
    }
    else {
      uVar3 = param_3 / uVar3;
    }
    local_1b = (char)(uVar2 % 10) + '0';
    local_1c = (char)(uVar2 / 10) + '0';
    local_19 = (char)(uVar3 / 10) + '0';
    local_18 = (ushort)(byte)((char)(uVar3 % 10) + 0x30) << 8;
  }
  FUN_004025f0(param_4,&local_24,0xd,2);
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00402f70 FUN_00402f70 */

void FUN_00402f70(int param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined2 local_2c;
  short sStack_2a;
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00403000;
  local_14 = *(int *)PTR___stack_chk_guard_00403000;
  local_24 = 0;
  _local_2c = CONCAT22(0x4673,(ushort)(byte)((param_1 == 0) + 0x30) << 8);
  local_28 = 0;
  iVar2 = FUN_004025f0(param_3,&local_2c,3,2);
  if ((iVar2 != 0) && (*(int *)(param_4 + 0x6c) = param_1, param_2 != '\0')) {
    local_20 = 0x46;
    local_18 = 0;
    local_1f = 0x72;
    local_1e = 0x30;
    local_1d = 0x30;
    local_1c = 0x30000000;
    FUN_004025f0(param_3,&local_20,2,2);
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00403004 FUN_00403004 */

undefined4 FUN_00403004(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  timespec local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_0040308c;
  local_14 = *(int *)PTR___stack_chk_guard_0040308c;
  iVar2 = FUN_00402c64(0,param_2,param_1);
  if (iVar2 != 0) {
    local_18 = 0;
    local_1f = 0x62;
    local_20 = 0x46;
    local_1e = 0x30;
    local_1d = 0x30;
    local_1c = 0x30000000;
    iVar2 = FUN_004025f0(param_2,&local_20,5,2);
    if (iVar2 != 0) {
      local_28.tv_sec = 1;
      local_28.tv_nsec = DAT_00403090;
      nanosleep(&local_28,(timespec *)0x0);
      local_20 = 0x46;
      local_1f = 0x72;
      uVar3 = FUN_004025f0(param_2,&local_20,2,2);
      goto LAB_00403078;
    }
  }
  uVar3 = 0;
LAB_00403078:
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}



/* 00403094 FUN_00403094 */

int FUN_00403094(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;

  puVar1 = PTR___stack_chk_guard_00403118;
  local_c = *(int *)PTR___stack_chk_guard_00403118;
  local_14 = 0;
  local_10 = 0;
  local_18 = 0x466c0000;
  iVar2 = FUN_004025f0(param_1,&local_18,2,7);
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (local_18._0_1_ + -0x30) * 10000 + (local_18._1_1_ + -0x30) * 1000 +
            (local_18._2_1_ + -0x30) * 100 + ((char)local_18 + -0x30) * 10 + (int)local_14._0_1_ +
            -0x30;
  }
  if (*(int *)puVar1 != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}



/* 0040311c FUN_0040311c */

/* WARNING: Removing unreachable block (ram,0x0040325e) */
/* WARNING: Removing unreachable block (ram,0x0040323e) */
/* WARNING: Removing unreachable block (ram,0x0040321e) */
/* WARNING: Removing unreachable block (ram,0x004031fe) */
/* WARNING: Removing unreachable block (ram,0x0040327e) */

int FUN_0040311c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *param0;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  undefined1 auStack_c0 [20];
  undefined1 auStack_ac [96];
  int local_4c;
  char *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  char local_38;
  char local_37;
  char local_36;
  undefined1 local_2c [20];
  undefined1 local_18;
  int local_14;

  local_14 = *(int *)PTR___stack_chk_guard_004035e4;
  local_3c = param_3;
  do {
    iVar2 = FUN_00402730(param_2,0x52);
  } while (iVar2 < 0);
  *(bool *)(param_1 + 0x1c) = iVar2 == 0x14;
  do {
    uVar3 = FUN_00402730(param_2,0);
  } while ((int)uVar3 < 0);
  switch(uVar3) {
  case 1:
  case 3:
    uVar9 = 1;
    break;
  default:
    uVar9 = 0;
    break;
  case 5:
  case 6:
  case 7:
  case 0xb:
    uVar9 = 4;
    break;
  case 8:
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
switchD_00403160_caseD_8:
    uVar9 = 3;
    break;
  case 10:
    uVar9 = 2;
    if (*(char *)(param_1 + 0x1c) == '\0') goto switchD_00403160_caseD_8;
  }
  *param_1 = uVar9;
  if (((int)uVar3 < 0xb) && ((1 << (uVar3 & 0x1f) & 0x40aU) != 0)) {
    *(undefined1 *)((int)param_1 + 6) = 0xf;
LAB_004031be:
    if ((1 << (uVar3 & 0x1f) & 0x8c8U) == 0) goto LAB_004031e2;
    param_1[0x1b] = 1;
    *(undefined1 *)((int)param_1 + 0x72) = 1;
    do {
      iVar2 = FUN_00402f70(1,0,param_2,param_1);
    } while (iVar2 == 0);
  }
  else {
    uVar10 = 0x17;
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar10 = 0xf;
    }
    *(undefined1 *)((int)param_1 + 6) = uVar10;
    if ((int)uVar3 < 0xc) goto LAB_004031be;
LAB_004031e2:
    param_1[0x1b] = 2;
    *(undefined1 *)((int)param_1 + 0x72) = 0;
  }
  do {
    iVar2 = FUN_00402730(param_2,0x4b);
  } while (iVar2 < 0);
  *(char *)(param_1 + 4) = (char)(iVar2 % 10) + '0';
  *(char *)((int)param_1 + 0xf) = (char)(iVar2 / 10) + '0';
  do {
    iVar2 = FUN_00402730(param_2,0x4c);
  } while (iVar2 < 0);
  *(char *)((int)param_1 + 0xe) = (char)(iVar2 % 10) + '0';
  *(char *)((int)param_1 + 0xd) = (char)(iVar2 / 10) + '0';
  do {
    iVar2 = FUN_00402730(param_2,0x4d);
  } while (iVar2 < 0);
  *(char *)(param_1 + 3) = (char)(iVar2 % 10) + '0';
  *(char *)((int)param_1 + 0xb) = (char)(iVar2 / 10) + '0';
  do {
    iVar2 = FUN_00402730(param_2,0x4e);
  } while (iVar2 < 0);
  *(char *)((int)param_1 + 10) = (char)(iVar2 % 10) + '0';
  *(char *)((int)param_1 + 9) = (char)(iVar2 / 10) + '0';
  do {
    iVar2 = FUN_00402730(param_2,0x4f);
  } while (iVar2 < 0);
  *(char *)((int)param_1 + 7) = (char)(iVar2 / 10) + '0';
  *(char *)(param_1 + 2) = (char)(iVar2 % 10) + '0';
  local_38 = 'F';
  local_37 = 'k';
  do {
    iVar2 = FUN_004025f0(param_2,&local_38,2,5);
  } while (iVar2 == 0);
  *(bool *)((int)param_1 + 0x71) =
       (local_38 + -0x30) * 100 + (local_37 + -0x30) * 10 + (int)local_36 < 0x40e;
  do {
    uVar9 = 0xd6;
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar9 = 0xc;
    }
    iVar2 = FUN_00402730(param_2,uVar9);
  } while (iVar2 < 0);
  *(short *)(param_1 + 1) = (short)iVar2;
  do {
    uVar9 = 0xd7;
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar9 = 0xd;
    }
    iVar2 = FUN_00402730(param_2,uVar9);
  } while (iVar2 < 0);
  *(short *)(param_1 + 1) = (short)iVar2 * 0x100 + *(short *)(param_1 + 1);
  param0 = PTR_s_Sicherheitsstop__u_004035ec;
  local_48 = PTR___bss_start_004035e8;
  if (*PTR___bss_start_004035e8 != '\0') {
    *(undefined2 *)(param_1 + 1) = 600;
    printf(param0,600);
    puts(PTR_s_Init_Config_File_004035f0);
  }
  local_40 = param_1 + 5;
  config_init(local_40);
  local_44 = param_1 + 0x10;
  config_init(local_44);
  iVar2 = config_read_file(param_1 + 5,PTR_s__etc_TLC_Config_cfg_004035f4);
  local_4c = param_1[5];
  iVar4 = config_setting_get_member(local_4c,PTR_s_Device_Name_004035f8);
  if (iVar4 == 0) {
    uVar9 = config_setting_add(local_4c,PTR_s_Device_Name_004035f8,5);
    config_setting_set_string(uVar9,PTR_s_TWINLEVEL_004035fc);
  }
  iVar5 = config_setting_get_member(local_4c,PTR_s_Hygiene_Interval_00403600);
  if (iVar5 == 0) {
    uVar9 = config_setting_add(local_4c,PTR_s_Hygiene_Interval_00403600,2);
    config_setting_set_int(uVar9,0);
  }
  iVar6 = config_setting_get_member(local_4c,PTR_s_Hygiene_Spueldauer_00403604);
  if (iVar6 == 0) {
    uVar9 = config_setting_add(local_4c,PTR_s_Hygiene_Spueldauer_00403604,2);
    config_setting_set_int(uVar9,0x96);
  }
  iVar7 = config_setting_get_member(local_4c,PTR_s_Anzahl_Nutzungen_00403608);
  if (iVar7 == 0) {
    uVar9 = config_setting_add(local_4c,PTR_s_Anzahl_Nutzungen_00403608,2);
    config_setting_set_int(uVar9,0);
  }
  bVar1 = iVar7 == 0 || (iVar6 == 0 || (iVar5 == 0 || (iVar4 == 0 || iVar2 != 1)));
  iVar2 = config_setting_get_member(local_4c,PTR_s_temperature_unit_0040360c);
  if (iVar2 == 0) {
    uVar8 = config_setting_add(local_4c,PTR_s_temperature_unit_0040360c,2);
    uVar9 = 0;
    if (*(char *)(param_1 + 0x1c) != '\0') {
      uVar9 = FUN_00402730(param_2,0xb6);
    }
    bVar1 = true;
    config_setting_set_int(uVar8,uVar9);
  }
  iVar2 = config_setting_get_member(local_4c,PTR_s_Maximale_Fuellmenge_00403610);
  if (iVar2 == 0) {
    uVar9 = config_setting_add(local_4c,PTR_s_Maximale_Fuellmenge_00403610,2);
    config_setting_set_int(uVar9,2000);
LAB_00403414:
    iVar2 = config_write_file(param_1 + 5,PTR_s__etc_TLC_Config_cfg_004035f4);
    if (iVar2 != 0) goto LAB_00403432;
    if (*local_48 != '\0') {
      puts(PTR_s_Error_creating_Config_File_00403614);
    }
    puVar11 = local_40;
  }
  else {
    if (bVar1) goto LAB_00403414;
LAB_00403432:
    if (*local_48 != '\0') {
      puts(PTR_s_Init_Info_File_00403618);
    }
    uVar9 = param_1[0x10];
    iVar2 = config_setting_get_member(uVar9,PTR_DAT_0040361c);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_DAT_0040361c,2);
      config_setting_set_int(uVar8,*param_1);
    }
    iVar2 = config_setting_get_member(uVar9,PTR_s_serial_num_00403620);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_s_serial_num_00403620,5);
      config_setting_set_string(uVar8,(int)param_1 + 7);
    }
    iVar2 = config_setting_get_member(uVar9,PTR_s_display_00403624);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_s_display_00403624,6);
      config_setting_set_bool(uVar8,*(undefined1 *)(param_1 + 0x1c));
    }
    iVar2 = config_setting_get_member(uVar9,PTR_s_popup_00403628);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_s_popup_00403628,6);
      config_setting_set_bool(uVar8,*(undefined1 *)((int)param_1 + 0x72));
    }
    iVar2 = config_setting_get_member(uVar9,PTR_s_temp_sensor_0040362c);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_s_temp_sensor_0040362c,6);
      config_setting_set_bool(uVar8,*(undefined1 *)((int)param_1 + 0x72));
    }
    local_18 = 0;
    local_4c = 0x80;
    do {
      do {
        iVar2 = FUN_00402730(param_2,local_4c);
      } while (iVar2 < 0);
      auStack_ac[local_4c] = (char)iVar2;
      local_4c = local_4c + 1;
    } while (local_4c != 0x94);
    iVar2 = config_setting_get_member(uVar9,PTR_s_company_00403630);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_s_company_00403630,5);
      config_setting_set_string(uVar8,local_2c);
    }
    do {
      do {
        iVar2 = FUN_00402730(param_2,local_4c);
      } while (iVar2 < 0);
      auStack_c0[local_4c] = (char)iVar2;
      local_4c = local_4c + 1;
    } while (local_4c != 0xa8);
    iVar2 = config_setting_get_member(uVar9,PTR_s_type_string_00403634);
    if (iVar2 == 0) {
      uVar8 = config_setting_add(uVar9,PTR_s_type_string_00403634,5);
      config_setting_set_string(uVar8,local_2c);
    }
    iVar2 = config_setting_get_member(uVar9,PTR_DAT_00403638);
    if (iVar2 == 0) {
      uVar9 = config_setting_add(uVar9,PTR_DAT_00403638,5);
      config_setting_set_string(uVar9,local_3c);
    }
    iVar2 = config_write_file(local_44,PTR_s__tmp_TLC_Info_cfg_0040363c);
    if (iVar2 != 0) {
      FUN_004027c4(param_2,param_1);
      if (*local_48 != '\0') {
        puts(PTR_s_Init_complete_00403644);
      }
      local_38 = 'F';
      local_37 = 'n';
      do {
        iVar2 = FUN_004025f0(param_2,&local_38,2,2);
      } while (iVar2 == 0);
      goto LAB_004035c6;
    }
    if (*local_48 != '\0') {
      puts(PTR_s_Error_creating_Info_File_00403640);
    }
    puVar11 = local_44;
  }
  config_destroy(puVar11);
  iVar2 = 0;
LAB_004035c6:
  if (*(int *)PTR___stack_chk_guard_004035e4 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}



/* 00403650 FUN_00403650 */

void FUN_00403650(undefined4 param_1)

{
  undefined *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;

  puVar1 = PTR___stack_chk_guard_0040368c;
  local_c = *(int *)PTR___stack_chk_guard_0040368c;
  local_10 = 0;
  local_18 = 0x46;
  local_17 = 0x72;
  local_16 = 0x30;
  local_15 = 0x30;
  local_14 = 0x30000000;
  FUN_004025f0(param_1,&local_18,2,2);
  if (*(int *)puVar1 != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00403690 FUN_00403690 */

void FUN_00403690(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  undefined4 local_18;
  undefined1 local_14;

  local_14 = 0;
  local_18 = 0x80000000;
  write(param_1,&local_18,1);
  write(param_1,param_2,param_3);
  uVar1 = FUN_004011b0(param_2,param_3);
  local_18 = CONCAT22(CONCAT11((char)(uVar1 >> 0xc) + '0',((byte)(uVar1 >> 8) & 0xf) + 0x30),
                      CONCAT11(((byte)(uVar1 >> 4) & 0xf) + 0x30,((byte)uVar1 & 0xf) + 0x30));
  local_14 = 0xd;
  write(param_1,&local_18,5);
  return;
}



/* 004036f8 FUN_004036f8 */

void FUN_004036f8(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  FUN_00403690(param_1,param_2 + 1,2);
  puVar1 = PTR_s_Device_Name_00403740;
  pcVar2 = (char *)(param_2 + 4);
  do {
    pcVar4 = pcVar2;
    if (*pcVar4 == '\"') break;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\r');
  *pcVar4 = '\0';
  iVar3 = config_setting_get_member(*(undefined4 *)(param_3 + 0x14),puVar1);
  if (iVar3 != 0) {
    config_setting_set_string(iVar3,(char *)(param_2 + 4));
    config_write_file(param_3 + 0x14,PTR_s__etc_TLC_Config_cfg_00403744);
  }
  return;
}



/* 00403748 FUN_00403748 */

void FUN_00403748(undefined4 param_1,int param_2,int param_3)

{
  *(char *)(param_2 + 3) = (char)*(undefined4 *)(param_3 + 0x6c) + '0';
  *(undefined1 *)(param_2 + 4) = 0x2c;
  FUN_00403690(param_1,param_2 + 1,4);
  return;
}



/* 00403760 FUN_00403760 */

void FUN_00403760(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  if ((*(uint *)(param_3 + 0x6c) < 2) &&
     (iVar1 = FUN_00402f70(*(char *)(param_4 + 3) + -0x30,
                           *(int *)PTR__fdata_00403794 == DAT_00403798,param_1,param_3), iVar1 != 0)
     ) {
    FUN_00403690(param_2,param_4 + 1,2);
  }
  return;
}



/* 0040379c FUN_0040379c */

void FUN_0040379c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00403860;
  local_14 = *(int *)PTR___stack_chk_guard_00403860;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0x466b0000;
  iVar2 = FUN_004025f0(param_1,&local_2c,2,5);
  if (iVar2 != 0) {
    iVar2 = (local_2c._0_1_ + -0x30) * 100 + (local_2c._1_1_ + -0x30) * 10 + (int)local_2c._2_1_ +
            -0x30;
    *(byte *)(param_3 + 3) = ((byte)((uint)iVar2 >> 8) & 0xf) + 0x30;
    *(byte *)(param_3 + 5) = ((byte)iVar2 & 0xf) + 0x30;
    *(byte *)(param_3 + 4) = ((byte)(iVar2 >> 4) & 0xf) + 0x30;
    *(undefined1 *)(param_3 + 6) = 0x2c;
    FUN_00403690(param_2,param_3 + 1,6);
    if (*(int *)PTR__fdata_00403864 == DAT_00403868) {
      local_18 = 0;
      local_20 = 0x46;
      local_1f = 0x72;
      local_1e = 0x30;
      local_1d = 0x30;
      local_1c = 0x30000000;
      FUN_004025f0(param_1,&local_20,2,2);
    }
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0040386c FUN_0040386c */

void FUN_0040386c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00403094();
  if (-1 < iVar1) {
    *(byte *)(param_3 + 4) = ((byte)((uint)iVar1 >> 8) & 0xf) + 0x30;
    *(byte *)(param_3 + 5) = ((byte)(iVar1 >> 4) & 0xf) + 0x30;
    *(byte *)(param_3 + 3) = ((byte)(iVar1 >> 0xc) & 0xf) + 0x30;
    *(byte *)(param_3 + 6) = ((byte)iVar1 & 0xf) + 0x30;
    *(undefined1 *)(param_3 + 7) = 0x2c;
    FUN_00403690(param_2,param_3 + 1,7);
    if (*(int *)PTR__fdata_004038c0 == DAT_004038c4) {
      FUN_00403650(param_1);
    }
  }
  return;
}



/* 004038c8 FUN_004038c8 */

void FUN_004038c8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  local_14 = *(int *)PTR___stack_chk_guard_00403a5c;
  iVar3 = FUN_00402730(param_1,0xbe);
  if ((-1 < iVar3) && (iVar4 = FUN_00402730(param_1,0xbf), -1 < iVar4)) {
    iVar5 = FUN_00402730(param_1,0xc2);
    if (-1 < iVar5) {
      iVar6 = FUN_00402730(param_1,0xc3);
      if (-1 < iVar6) {
        iVar7 = FUN_00402730(param_1,0xc4);
        if (-1 < iVar7) {
          iVar8 = FUN_00402730(param_1,0xc5);
          if (-1 < iVar8) {
            iVar9 = FUN_00402730(param_1,0xc6);
            if ((-1 < iVar9) && (iVar10 = FUN_00402730(param_1,199), -1 < iVar10)) {
              uVar1 = (iVar4 * 0x100 + iVar3) * 100;
              uVar11 = config_setting_get_member
                                 (*(undefined4 *)(param_3 + 0x14),PTR_s_Anzahl_Nutzungen_00403a60);
              iVar3 = config_setting_get_int(uVar11);
              uVar12 = iVar3 + iVar10 * 0x100 +
                               iVar9 + iVar8 * 0x100 + iVar7 + iVar6 * 0x100 + iVar5;
              bVar2 = (byte)(uVar1 >> 0x18);
              *(byte *)(param_4 + 3) = (bVar2 >> 4) + 0x30;
              *(byte *)(param_4 + 4) = (bVar2 & 0xf) + 0x30;
              *(byte *)(param_4 + 5) = ((byte)(uVar1 >> 0x14) & 0xf) + 0x30;
              *(byte *)(param_4 + 6) = ((byte)(uVar1 >> 0x10) & 0xf) + 0x30;
              *(byte *)(param_4 + 8) = ((byte)(uVar1 >> 8) & 0xf) + 0x30;
              *(byte *)(param_4 + 9) = ((byte)(uVar1 >> 4) & 0xf) + 0x30;
              bVar2 = (byte)(uVar12 >> 0x18);
              *(byte *)(param_4 + 0xc) = (bVar2 >> 4) + 0x30;
              *(byte *)(param_4 + 7) = ((byte)(uVar1 >> 0xc) & 0xf) + 0x30;
              *(byte *)(param_4 + 0xd) = (bVar2 & 0xf) + 0x30;
              *(byte *)(param_4 + 0xe) = ((byte)(uVar12 >> 0x14) & 0xf) + 0x30;
              *(byte *)(param_4 + 0xf) = ((byte)(uVar12 >> 0x10) & 0xf) + 0x30;
              *(byte *)(param_4 + 0x11) = ((byte)(uVar12 >> 8) & 0xf) + 0x30;
              *(byte *)(param_4 + 0x12) = ((byte)(uVar12 >> 4) & 0xf) + 0x30;
              *(undefined1 *)(param_4 + 0xb) = 0x2c;
              *(byte *)(param_4 + 0x10) = ((byte)(uVar12 >> 0xc) & 0xf) + 0x30;
              *(undefined1 *)(param_4 + 0x14) = 0x2c;
              *(byte *)(param_4 + 10) = ((byte)uVar1 & 0xf) + 0x30;
              *(byte *)(param_4 + 0x13) = ((byte)uVar12 & 0xf) + 0x30;
              FUN_00403690(param_2,param_4 + 1,0x14);
            }
          }
        }
      }
    }
  }
  if (*(int *)PTR__fdata_00403a64 == DAT_00403a68) {
    local_18 = 0;
    local_20 = 0x46;
    local_1f = 0x72;
    local_1e = 0x30;
    local_1d = 0x30;
    local_1c = 0x30000000;
    FUN_004025f0(param_1,&local_20,2,2);
  }
  if (*(int *)PTR___stack_chk_guard_00403a5c != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00403a6c FUN_00403a6c */

void FUN_00403a6c(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *local_14 [2];

  *(undefined1 *)(param_2 + 3) = 0x22;
  iVar2 = config_lookup_string(param_3 + 0x14,PTR_s_Device_Name_00403ab4,local_14);
  if (iVar2 == 1) {
    strcpy((char *)(param_2 + 4),local_14[0]);
    pcVar1 = (char *)(param_2 + 4);
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    *pcVar3 = '\"';
    pcVar3[1] = ',';
    FUN_00403690(param_1,param_2 + 1);
  }
  return;
}



/* 00403ab8 FUN_00403ab8 */

/* WARNING: Removing unreachable block (ram,0x00403ad8) */

void FUN_00403ab8(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  FUN_00403690(param_1,param_2 + 1,2);
  uVar1 = *(char *)(param_2 + 4) + -0x30 + (*(char *)(param_2 + 3) + -0x30) * 0x10;
  *param_3 = uVar1 / 10;
  param_3[1] = (uVar1 % 10) * DAT_00403aec;
  return;
}



/* 00403af0 FUN_00403af0 */

/* WARNING: Removing unreachable block (ram,0x00403b46) */

void FUN_00403af0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;

  cVar1 = *(char *)(param_2 + 3);
  cVar2 = *(char *)(param_2 + 4);
  cVar3 = *(char *)(param_2 + 5);
  cVar4 = *(char *)(param_2 + 8);
  cVar5 = *(char *)(param_2 + 6);
  cVar6 = *(char *)(param_2 + 9);
  cVar7 = *(char *)(param_2 + 10);
  cVar8 = *(char *)(param_2 + 0xb);
  uVar11 = *(undefined4 *)(param_3 + 0x14);
  uVar9 = config_setting_get_member(uVar11,PTR_s_Hygiene_Interval_00403b7c);
  config_setting_set_int
            (uVar9,(uint)((cVar8 + -0x30 +
                          (cVar7 + -0x30 + (cVar6 + -0x30 + (cVar4 + -0x30) * 0x10) * 0x10) * 0x10)
                         * 0x100) / 10);
  uVar9 = config_setting_get_member(uVar11,PTR_s_Hygiene_Spueldauer_00403b80);
  config_setting_set_int
            (uVar9,cVar5 + -0x30 +
                   (cVar3 + -0x30 + (cVar2 + -0x30 + (cVar1 + -0x30) * 0x10) * 0x10) * 0x10);
  iVar10 = config_write_file(param_3 + 0x14,PTR_s__etc_TLC_Config_cfg_00403b84);
  if (iVar10 != 0) {
    FUN_00403690(param_1,param_2 + 1,2);
  }
  return;
}



/* 00403b88 FUN_00403b88 */

void FUN_00403b88(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_004027c4(param_1,param_3);
  if ((iVar1 != 0) &&
     (FUN_00403690(param_2,param_4 + 1,2), *(int *)PTR__fdata_00403bb8 == DAT_00403bbc)) {
    FUN_00403650(param_1);
  }
  return;
}



/* 00403bc0 FUN_00403bc0 */

void FUN_00403bc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00403c68;
  local_14 = *(int *)PTR___stack_chk_guard_00403c68;
  iVar2 = (*(char *)(param_3 + 3) + -0x30) * 0x10 + (int)*(char *)(param_3 + 4) + -0x30;
  iVar3 = (*(char *)(param_3 + 6) + -0x30) * 0x10 + (int)*(char *)(param_3 + 7) + -0x30;
  iVar4 = (*(char *)(param_3 + 9) + -0x30) * 0x10 + (int)*(char *)(param_3 + 10) + -0x30;
  if ((*(int *)PTR__fdata_00403c6c == DAT_00403c70) && ((iVar2 == 0 && iVar3 == 0) && iVar4 == 0)) {
    if (*(char *)(param_3 + 3) != 0x30) goto LAB_00403c52;
    local_18 = 0;
    local_20 = 0x46;
    local_1f = 0x72;
    local_1e = 0x30;
    local_1d = 0x30;
    local_1c = 0x30000000;
    FUN_004025f0(param_1,&local_20,2,2);
  }
  else {
    iVar2 = FUN_00402d34(iVar2,iVar3,iVar4,param_1);
    if (iVar2 == 0) goto LAB_00403c52;
  }
  FUN_00403690(param_2,param_3 + 1,2);
LAB_00403c52:
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00403c74 FUN_00403c74 */

void FUN_00403c74(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00402730(param_1,*(char *)(param_3 + 3) * '\x10' + *(char *)(param_3 + 4) + -0x30);
  if (-1 < iVar1) {
    *(byte *)(param_3 + 3) = ((byte)(iVar1 >> 4) & 0xf) + 0x30;
    *(byte *)(param_3 + 4) = ((byte)iVar1 & 0xf) + 0x30;
    *(undefined1 *)(param_3 + 5) = 0x2c;
    FUN_00403690(param_2,param_3 + 1,5);
    if (*(int *)PTR__fdata_00403cc4 == DAT_00403cc8) {
      FUN_00403650(param_1);
    }
  }
  return;
}



/* 00403ccc FUN_00403ccc */

void FUN_00403ccc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = config_setting_get_member(*(undefined4 *)(param_2 + 0x14),PTR_s_temperature_unit_00403d04)
  ;
  if (iVar1 != 0) {
    config_setting_set_int(iVar1,*(char *)(param_3 + 3) + -0x30);
    iVar1 = config_write_file(param_2 + 0x14,PTR_s__etc_TLC_Config_cfg_00403d08);
    if (iVar1 != 0) {
      FUN_00403690(param_1,param_3 + 1,2);
    }
  }
  return;
}



/* 00403d0c FUN_00403d0c */

void FUN_00403d0c(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;

  uVar2 = config_setting_get_member
                    (*(undefined4 *)(param_2 + 0x14),PTR_s_Maximale_Fuellmenge_00403d58);
  sVar3 = config_setting_get_int(uVar2);
  bVar1 = (byte)((ushort)sVar3 >> 8);
  *(byte *)(param_3 + 6) = ((byte)sVar3 & 0xf) + 0x30;
  *(byte *)(param_3 + 3) = ((char)bVar1 >> 4 & 0xfU) + 0x30;
  *(byte *)(param_3 + 4) = (bVar1 & 0xf) + 0x30;
  *(byte *)(param_3 + 5) = ((byte)(sVar3 >> 4) & 0xf) + 0x30;
  *(undefined1 *)(param_3 + 7) = 0x2c;
  FUN_00403690(param_1,param_3 + 1,7);
  return;
}



/* 00403d5c FUN_00403d5c */

void FUN_00403d5c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = config_setting_get_member
                    (*(undefined4 *)(param_2 + 0x14),PTR_s_Maximale_Fuellmenge_00403db4);
  if (iVar1 != 0) {
    config_setting_set_int
              (iVar1,(((*(char *)(param_3 + 3) + -0x30) * 0x10 + *(char *)(param_3 + 4) + -0x30) *
                      0x10 + *(char *)(param_3 + 5) + -0x30) * 0x10 + *(char *)(param_3 + 6) + -0x30
              );
    iVar1 = config_write_file(param_2 + 0x14,PTR_s__etc_TLC_Config_cfg_00403db8);
    if (iVar1 != 0) {
      FUN_00403690(param_1,param_3 + 1,2);
    }
  }
  return;
}



/* 00403dbc FUN_00403dbc */

void FUN_00403dbc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00403e5c;
  local_14 = *(int *)PTR___stack_chk_guard_00403e5c;
  iVar2 = FUN_00402730(param_1,0x51);
  iVar3 = FUN_00402730(param_1,0x52);
  if ((-1 < iVar2) && (-1 < iVar3)) {
    *(undefined1 *)(param_3 + 5) = 0x38;
    *(undefined1 *)(param_3 + 4) = 0x30;
    *(byte *)(param_3 + 6) = ((byte)(iVar2 >> 4) & 0xf) + 0x30;
    *(byte *)(param_3 + 7) = ((byte)iVar2 & 0xf) + 0x30;
    *(byte *)(param_3 + 8) = ((byte)(iVar3 >> 4) & 0xf) + 0x30;
    *(byte *)(param_3 + 9) = ((byte)iVar3 & 0xf) + 0x30;
    *(undefined1 *)(param_3 + 10) = 0x2c;
    FUN_00403690(param_2,param_3 + 1,10);
    if (*(int *)PTR__fdata_00403e60 == DAT_00403e64) {
      local_18 = 0;
      local_20 = 0x46;
      local_1e = 0x30;
      local_1f = 0x72;
      local_1d = 0x30;
      local_1c = 0x30000000;
      FUN_004025f0(param_1,&local_20,2,2);
    }
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00403e68 FUN_00403e68 */

void FUN_00403e68(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 4) = 0x30;
  *(undefined1 *)(param_2 + 5) = 0x3a;
  *(undefined1 *)(param_2 + 6) = 0x2c;
  FUN_00403690(param_1,param_2 + 1,6);
  return;
}



/* 00403e84 FUN_00403e84 */

void FUN_00403e84(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  puVar1 = PTR___stack_chk_guard_00403ed4;
  local_14 = *(int *)PTR___stack_chk_guard_00403ed4;
  local_1c = 0;
  local_18 = 0;
  local_20 = 0x466e0000;
  iVar2 = FUN_004025f0(param_1,&local_20,2,2);
  if (iVar2 != 0) {
    FUN_00403690(param_2,param_3 + 1,3);
    *(undefined4 *)(param_4 + 0x6c) = 1;
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00403ed8 FUN_00403ed8 */

void FUN_00403ed8(undefined4 param_1,int param_2,int param_3)

{
  *(undefined1 *)(param_2 + 4) = 0x22;
  strncpy((char *)(param_2 + 5),(char *)(param_3 + 7),10);
  *(undefined1 *)(param_2 + 0x10) = 0x2c;
  *(undefined1 *)(param_2 + 0xf) = 0x22;
  FUN_00403690(param_1,param_2 + 1,0x10);
  return;
}



/* 00403f00 FUN_00403f00 */

void FUN_00403f00(undefined4 param_1,int param_2,int param_3,int *param_4,int param_5,int *param_6,
                 int *param_7)

{
  char cVar1;
  undefined *puVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  char local_21;
  timespec local_20;
  int local_18;
  int local_14;

  while( true ) {
    sVar3 = read(param_2,&local_21,1);
    iVar5 = *param_4;
    if (sVar3 < 1) break;
    if (iVar5 < 100) {
      *param_4 = iVar5 + 1;
    }
    if (local_21 == -0x80) {
      *param_4 = 0;
    }
    *(char *)(param_3 + *param_4) = local_21;
  }
  if (*(char *)(param_3 + iVar5) != '\r') goto LAB_0040419e;
  iVar5 = FUN_004011d0(param_3 + 1,iVar5 + -1);
  if (iVar5 == 0) goto LAB_0040419e;
  clock_gettime(1,(timespec *)PTR_DAT_004041fc);
  if (*(char *)(param_3 + 1) != 'F') goto switchD_00403f7e_caseD_48;
  iVar5 = (int)*(char *)(param_3 + 2);
  switch(iVar5) {
  case 0x43:
    FUN_00403af0(param_2,param_3,param_5);
    break;
  case 0x44:
    FUN_00403b88(param_1,param_2,param_5,param_3);
    break;
  case 0x45:
    FUN_00403ccc(param_2,param_5,param_3);
    break;
  case 0x46:
    FUN_00403d0c(param_2,param_5,param_3);
    break;
  case 0x47:
    FUN_00403d5c(param_2,param_5,param_3);
    break;
  case 0x5a:
    cVar1 = *(char *)(param_3 + 3);
    if (cVar1 == 'b') {
      FUN_00403e68(param_2,param_3);
    }
    else if (cVar1 < 'c') {
      if (cVar1 == 'a') {
        FUN_00403dbc(param_1,param_2,param_3);
      }
    }
    else if (cVar1 == 'c') {
      FUN_00403e84(param_1,param_2,param_3,param_5);
    }
    else if (cVar1 == 'd') {
      FUN_00403ed8(param_2,param_3,param_5);
    }
    break;
  case 0x61:
    *param_6 = 0x61;
    iVar5 = 0;
    if (('1' < *(char *)(param_3 + 3)) && (iVar5 = 2, *(char *)(param_3 + 3) == '2')) {
      iVar5 = 1;
    }
    *param_7 = iVar5;
    break;
  case 0x62:
  case 0x6c:
    *param_6 = iVar5;
    iVar5 = *(char *)(param_3 + 3) + -0x30;
    *param_7 = iVar5;
    iVar5 = *(char *)(param_3 + 4) + -0x30 + iVar5 * 0x10;
    *param_7 = iVar5;
    iVar4 = (int)*(char *)(param_3 + 5);
    goto LAB_00404190;
  case 100:
    FUN_0040379c(param_1,param_2,param_3);
    break;
  case 0x65:
    FUN_0040386c(param_1,param_2,param_3);
    break;
  case 0x66:
    FUN_00403760(param_1,param_2,param_5,param_3);
    break;
  case 0x67:
    FUN_00403748(param_2,param_3,param_5);
    break;
  case 0x69:
    FUN_00403c74(param_1,param_2,param_3);
    break;
  case 0x6b:
    *param_6 = 0x6b;
    iVar5 = *(char *)(param_3 + 8) + -0x30;
    *param_7 = iVar5;
    iVar5 = *(char *)(param_3 + 9) + -0x30 + iVar5 * 0x10;
    *param_7 = iVar5;
    iVar5 = *(char *)(param_3 + 10) + -0x30 + iVar5 * 0x10;
    *param_7 = iVar5;
    iVar5 = *(char *)(param_3 + 3) + -0x30 + iVar5 * 0x10;
    goto LAB_00404176;
  case 0x6d:
    FUN_00403bc0(param_1,param_2,param_3);
    break;
  case 0x6e:
  case 0x73:
  case 0x74:
    *param_6 = iVar5;
    iVar5 = 1;
    goto LAB_00404196;
  case 0x6f:
    *param_6 = 0x6f;
    iVar5 = *(char *)(param_3 + 3) + -0x30;
LAB_00404176:
    *param_7 = iVar5;
    iVar5 = *(char *)(param_3 + 4) + -0x30 + iVar5 * 0x10;
    *param_7 = iVar5;
    iVar5 = *(char *)(param_3 + 5) + -0x30 + iVar5 * 0x10;
    *param_7 = iVar5;
    iVar4 = (int)*(char *)(param_3 + 6);
    goto LAB_00404190;
  case 0x70:
    *param_6 = 0x70;
    iVar5 = *(char *)(param_3 + 3) + -0x30;
    *param_7 = iVar5;
    iVar4 = (int)*(char *)(param_3 + 4);
LAB_00404190:
    iVar5 = iVar4 + -0x30 + iVar5 * 0x10;
LAB_00404196:
    *param_7 = iVar5;
    break;
  case 0x71:
    FUN_004036f8(param_2,param_3,param_5);
    break;
  case 0x72:
    FUN_00403a6c(param_2,param_3,param_5);
    break;
  case 0x75:
    FUN_00403ab8(param_2,param_3,PTR_DAT_00404200);
    break;
  case 0x76:
    FUN_00403690(param_2,param_3 + 1,2);
    break;
  case 0x77:
    FUN_004038c8(param_1,param_2,param_5,param_3);
  }
switchD_00403f7e_caseD_48:
  *param_4 = 0;
LAB_0040419e:
  puVar2 = PTR_DAT_00404200;
  if ((*(int *)PTR_DAT_00404200 != 0) || (*(int *)(PTR_DAT_00404200 + 4) != 0)) {
    clock_gettime(1,&local_20);
    FUN_004025c0(&local_18,*(undefined4 *)PTR_DAT_004041fc,*(undefined4 *)(PTR_DAT_004041fc + 4),
                 local_20.tv_sec,local_20.tv_nsec);
    if ((*(int *)puVar2 < local_18) ||
       ((*(int *)puVar2 == local_18 && (*(int *)(PTR_DAT_00404200 + 4) < local_14)))) {
      *param_6 = 0x74;
      *param_7 = 0;
    }
  }
  if (5 < *(int *)PTR_DAT_00404204) {
    *(undefined4 *)PTR__fdata_0040420c = DAT_00404208;
    *(undefined4 *)(param_5 + 0x6c) = 1;
  }
  return;
}



/* 00404210 FUN_00404210 */

void FUN_00404210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  timespec tStack_114;
  timespec local_10c;
  undefined1 auStack_104 [100];
  undefined1 auStack_a0 [6];
  undefined1 local_9a;
  undefined1 local_99;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_90;
  int local_14;

  local_14 = *(int *)PTR___stack_chk_guard_004042e4;
  memset(auStack_a0,0,0x8c);
  local_9a = 0xf;
  local_99 = 0x30;
  local_98 = 0x30;
  local_97 = 0x30;
  local_96 = 0x30;
  local_95 = 0x30;
  local_94 = 0x30;
  local_93 = 0x30;
  local_92 = 0x30;
  local_91 = 0x30;
  local_90 = 0x30;
  iVar2 = FUN_0040311c(auStack_a0,param_1,param_3);
  puVar1 = PTR___stack_chk_guard_004042e4;
  if (iVar2 != 0) {
    local_120 = 0;
    local_11c = 0;
    clock_gettime(1,&tStack_114);
    local_10c.tv_sec = 0;
    local_10c.tv_nsec = DAT_004042f0;
    do {
      FUN_00403f00(param_1,param_2,auStack_104,&local_120,auStack_a0,&local_11c,&local_118);
      (**(code **)PTR__fdata_004042f4)(local_11c,local_118,auStack_a0,&tStack_114,param_1,param_2);
      local_11c = 0;
      nanosleep(&local_10c,(timespec *)0x0);
    } while( true );
  }
  if (*PTR___bss_start_004042e8 != '\0') {
    puts(PTR_s_Error_initialisation_004042ec);
  }
  if (*(int *)puVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 00404300 FUN_00404300 */

void FUN_00404300(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  puVar1 = &DAT_00415f30;
  pcVar2 = DAT_00415f30;
  while (pcVar2 != (code *)0xffffffff) {
    puVar1 = puVar1 + -1;
    (*pcVar2)();
    pcVar2 = (code *)*puVar1;
  }
  return;
}



/* 00404350 _fini */

void _fini(void)

{
  FUN_00401094();
  return;
}



/* 00404c80 __register_frame_info */

void __register_frame_info(void)

{
  (*(code *)PTR___register_frame_info_00415f58)();
  return;
}



/* 00404c90 __deregister_frame_info */

void __deregister_frame_info(void)

{
  (*(code *)PTR___deregister_frame_info_00415f80)();
  return;
}



/* 00404ca0 __libc_start_main */

void __libc_start_main(void)

{
  (*(code *)PTR___libc_start_main_00415fe8)();
  return;
}



/* 00404cb0 clock_gettime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404cbc)();
  return iVar1;
}



/* 00404cc0 strcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;

  pcVar1 = (char *)(**(code **)PTR_PTR_00404ccc)();
  return pcVar1;
}



/* 00404cd0 printf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404cdc)();
  return iVar1;
}



/* 00404ce0 arg_print_syntax */

void arg_print_syntax(void)

{
  (**(code **)PTR_PTR_00404cec)();
  return;
}



/* 00404cf0 config_lookup_int */

void config_lookup_int(void)

{
  (**(code **)PTR_PTR_00404cfc)();
  return;
}



/* 00404d00 puts */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404d0c)();
  return iVar1;
}



/* 00404d10 tcflush */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404d1c)();
  return iVar1;
}



/* 00404d20 config_destroy */

void config_destroy(void)

{
  (**(code **)PTR_PTR_00404d2c)();
  return;
}



/* 00404d30 arg_lit0 */

void arg_lit0(void)

{
  (**(code **)PTR_PTR_00404d3c)();
  return;
}



/* 00404d40 arg_nullcheck */

void arg_nullcheck(void)

{
  (**(code **)PTR_PTR_00404d4c)();
  return;
}



/* 00404d50 posix_openpt */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_openpt(int __oflag)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404d5c)();
  return iVar1;
}



/* 00404d60 __stack_chk_fail */

void __stack_chk_fail(void)

{
  (**(code **)PTR_PTR_00404d6c)();
  return;
}



/* 00404d70 nanosleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404d7c)();
  return iVar1;
}



/* 00404d80 write */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = (**(code **)PTR_PTR_00404d8c)();
  return sVar1;
}



/* 00404d90 arg_end */

void arg_end(void)

{
  (**(code **)PTR_PTR_00404d9c)();
  return;
}



/* 00404da0 config_lookup_string */

void config_lookup_string(void)

{
  (**(code **)PTR_PTR_00404dac)();
  return;
}



/* 00404db0 unlockpt */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlockpt(int __fd)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404dbc)();
  return iVar1;
}



/* 00404dc0 read */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = (**(code **)PTR_PTR_00404dcc)();
  return sVar1;
}



/* 00404dd0 config_init */

void config_init(void)

{
  (**(code **)PTR_PTR_00404ddc)();
  return;
}



/* 00404de0 config_setting_get_int */

void config_setting_get_int(void)

{
  (**(code **)PTR_PTR_00404dec)();
  return;
}



/* 00404df0 strncpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;

  pcVar1 = (char *)(**(code **)PTR_PTR_00404dfc)();
  return pcVar1;
}



/* 00404e00 config_setting_set_string */

void config_setting_set_string(void)

{
  (**(code **)PTR_PTR_00404e0c)();
  return;
}



/* 00404e10 config_write_file */

void config_write_file(void)

{
  (**(code **)PTR_PTR_00404e1c)();
  return;
}



/* 00404e20 arg_print_glossary */

void arg_print_glossary(void)

{
  (**(code **)PTR_PTR_00404e2c)();
  return;
}



/* 00404e30 config_setting_set_int */

void config_setting_set_int(void)

{
  (**(code **)PTR_PTR_00404e3c)();
  return;
}



/* 00404e40 memset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = (void *)(**(code **)PTR_PTR_00404e4c)();
  return pvVar1;
}



/* 00404e50 cfmakeraw */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
  (**(code **)PTR_PTR_00404e5c)();
  return;
}



/* 00404e60 grantpt */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int grantpt(int __fd)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404e6c)();
  return iVar1;
}



/* 00404e70 tcgetattr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404e7c)();
  return iVar1;
}



/* 00404e80 ptsname */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ptsname(int __fd)

{
  char *pcVar1;

  pcVar1 = (char *)(**(code **)PTR_PTR_00404e8c)();
  return pcVar1;
}



/* 00404e90 config_setting_get_member */

void config_setting_get_member(void)

{
  (**(code **)PTR_PTR_00404e9c)();
  return;
}



/* 00404ea0 arg_str0 */

void arg_str0(void)

{
  (**(code **)PTR_PTR_00404eac)();
  return;
}



/* 00404eb0 config_read_file */

void config_read_file(void)

{
  (**(code **)PTR_PTR_00404ebc)();
  return;
}



/* 00404ec0 cfsetspeed */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetspeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404ecc)();
  return iVar1;
}



/* 00404ed0 arg_parse */

void arg_parse(void)

{
  (**(code **)PTR_PTR_00404edc)();
  return;
}



/* 00404ee0 config_setting_add */

void config_setting_add(void)

{
  (**(code **)PTR_PTR_00404eec)();
  return;
}



/* 00404ef0 config_setting_set_bool */

void config_setting_set_bool(void)

{
  (**(code **)PTR_PTR_00404efc)();
  return;
}



/* 00404f00 __errno_location */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)PTR_PTR_00404f0c)();
  return piVar1;
}



/* 00404f10 strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = (**(code **)PTR_PTR_00404f1c)();
  return sVar1;
}



/* 00404f20 open */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404f2c)();
  return iVar1;
}



/* 00404f30 fcntl */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404f3c)();
  return iVar1;
}



/* 00404f40 tcsetattr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404f4c)();
  return iVar1;
}



/* 00404f50 close */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;

  iVar1 = (**(code **)PTR_PTR_00404f5c)();
  return iVar1;
}
