
==============================================================================
FormKeyDown @ 0x0045dab8
==============================================================================
0045DAB8  push     ebp
0045DAB9  mov      ebp, esp
0045DABB  add      esp, -0x1c
0045DABE  push     ebx
0045DABF  push     esi
0045DAC0  push     edi
0045DAC1  mov      ebx, ecx
0045DAC3  mov      dword ptr [ebp - 4], edx
0045DAC6  mov      edi, eax
0045DAC8  mov      esi, 0x470530
0045DACD  cmp      word ptr [ebx], 0x1b
0045DAD1  jne      0x45dada
0045DAD3  mov      eax, edi
0045DAD5  call     0x43c3b0
0045DADA  cmp      byte ptr [0x46cc48], 0
0045DAE1  jne      0x45e391
0045DAE7  cmp      word ptr [ebx], 0x70
0045DAEB  jne      0x45db2c
0045DAED  mov      al, byte ptr [0x4704ec]
0045DAF2  xor      al, 1
0045DAF4  mov      byte ptr [0x4704ec], al
0045DAF9  cmp      byte ptr [0x4704ec], 0
0045DB00  je       0x45db2c
0045DB02  push     0
0045DB04  lea      eax, [ebp - 0x14]
0045DB07  push     eax
0045DB08  mov      ecx, 0x316
0045DB0D  xor      edx, edx
0045DB0F  mov      eax, 0x262
0045DB14  call     0x40c6e8
0045DB19  push     esi
0045DB1A  push     edi
0045DB1B  lea      esi, [ebp - 0x14]
0045DB1E  mov      edi, 0x470570
0045DB23  mov      ecx, 4
0045DB28  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DB2A  pop      edi
0045DB2B  pop      esi
0045DB2C  cmp      word ptr [ebx], 0x52
0045DB30  jne      0x45db3e
0045DB32  mov      al, byte ptr [0x4704ea]
0045DB37  xor      al, 1
0045DB39  mov      byte ptr [0x4704ea], al
0045DB3E  cmp      word ptr [ebx], 0x4e
0045DB42  jne      0x45db5a
0045DB44  mov      eax, dword ptr [edi + 0x360]
0045DB4A  cmp      byte ptr [eax + 0x47], 0
0045DB4E  je       0x45db5a
0045DB50  mov      edx, dword ptr [ebp - 4]
0045DB53  mov      eax, edi
0045DB55  call     0x45e39c
0045DB5A  cmp      word ptr [ebx], 0x42
0045DB5E  jne      0x45db76
0045DB60  mov      eax, dword ptr [edi + 0x374]
0045DB66  cmp      byte ptr [eax + 0x47], 0
0045DB6A  je       0x45db76
0045DB6C  mov      edx, dword ptr [ebp - 4]
0045DB6F  mov      eax, edi
0045DB71  call     0x46aa8c
0045DB76  cmp      byte ptr [0x4705ac], 0
0045DB7D  je       0x45e391
0045DB83  mov      al, byte ptr [0x4704f1]
0045DB88  or       al, byte ptr [0x4704f2]
0045DB8E  jne      0x45e391
0045DB94  cmp      byte ptr [0x4704f3], 0
0045DB9B  jne      0x45e391
0045DBA1  cmp      byte ptr [0x4704f4], 0
0045DBA8  jne      0x45e391
0045DBAE  cmp      word ptr [ebx], 0x51
0045DBB2  jne      0x45dbc0
0045DBB4  mov      edx, dword ptr [ebp - 4]
0045DBB7  mov      eax, edi
0045DBB9  call     0x45f008
0045DBBE  jmp      0x45dbd0
0045DBC0  cmp      word ptr [ebx], 0x57
0045DBC4  jne      0x45dbd0
0045DBC6  mov      edx, dword ptr [ebp - 4]
0045DBC9  mov      eax, edi
0045DBCB  call     0x45f01c
0045DBD0  cmp      word ptr [ebx], 0x41
0045DBD4  jne      0x45dbe2
0045DBD6  mov      edx, dword ptr [ebp - 4]
0045DBD9  mov      eax, edi
0045DBDB  call     0x45f8fc
0045DBE0  jmp      0x45dbf2
0045DBE2  cmp      word ptr [ebx], 0x53
0045DBE6  jne      0x45dbf2
0045DBE8  mov      edx, dword ptr [ebp - 4]
0045DBEB  mov      eax, edi
0045DBED  call     0x45fac0
0045DBF2  cmp      word ptr [ebx], 0x41
0045DBF6  jne      0x45dc04
0045DBF8  mov      edx, dword ptr [ebp - 4]
0045DBFB  mov      eax, edi
0045DBFD  call     0x45f8fc
0045DC02  jmp      0x45dc14
0045DC04  cmp      word ptr [ebx], 0x53
0045DC08  jne      0x45dc14
0045DC0A  mov      edx, dword ptr [ebp - 4]
0045DC0D  mov      eax, edi
0045DC0F  call     0x45fac0
0045DC14  cmp      word ptr [ebx], 0x31
0045DC18  jne      0x45dc26
0045DC1A  mov      edx, dword ptr [ebp - 4]
0045DC1D  mov      eax, edi
0045DC1F  call     0x45fc84
0045DC24  jmp      0x45dc5a
0045DC26  cmp      word ptr [ebx], 0x32
0045DC2A  jne      0x45dc38
0045DC2C  mov      edx, dword ptr [ebp - 4]
0045DC2F  mov      eax, edi
0045DC31  call     0x4600a4
0045DC36  jmp      0x45dc5a
0045DC38  cmp      word ptr [ebx], 0x33
0045DC3C  jne      0x45dc4a
0045DC3E  mov      edx, dword ptr [ebp - 4]
0045DC41  mov      eax, edi
0045DC43  call     0x45ff00
0045DC48  jmp      0x45dc5a
0045DC4A  cmp      word ptr [ebx], 0x34
0045DC4E  jne      0x45dc5a
0045DC50  mov      edx, dword ptr [ebp - 4]
0045DC53  mov      eax, edi
0045DC55  call     0x45ffc4
0045DC5A  cmp      word ptr [ebx], 0x5a
0045DC5E  jne      0x45de22
0045DC64  dec      dword ptr [esi]
0045DC66  inc      dword ptr [esi + 8]
0045DC69  push     esi
0045DC6A  mov      edi, 0x470540
0045DC6F  mov      ecx, 4
0045DC74  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DC76  pop      esi
0045DC77  lea      ecx, [ebp - 0x1c]
0045DC7A  mov      eax, dword ptr [esi]
0045DC7C  add      eax, dword ptr [esi + 8]
0045DC7F  sar      eax, 1
0045DC81  jns      0x45dc86
0045DC83  adc      eax, 0
0045DC86  mov      edx, dword ptr [esi + 4]
0045DC89  call     0x40c6d0
0045DC8E  mov      eax, dword ptr [ebp - 0x1c]
0045DC91  mov      dword ptr [0x4705b8], eax
0045DC97  mov      eax, dword ptr [ebp - 0x18]
0045DC9A  mov      dword ptr [0x4705bc], eax
0045DCA0  lea      ecx, [ebp - 0x1c]
0045DCA3  mov      edx, dword ptr [esi + 0xc]
0045DCA6  mov      eax, dword ptr [esi + 8]
0045DCA9  call     0x40c6d0
0045DCAE  mov      eax, dword ptr [ebp - 0x1c]
0045DCB1  mov      dword ptr [0x4705c0], eax
0045DCB7  mov      eax, dword ptr [ebp - 0x18]
0045DCBA  mov      dword ptr [0x4705c4], eax
0045DCC0  lea      ecx, [ebp - 0x1c]
0045DCC3  mov      edx, dword ptr [esi + 0xc]
0045DCC6  mov      eax, dword ptr [esi]
0045DCC8  call     0x40c6d0
0045DCCD  mov      eax, dword ptr [ebp - 0x1c]
0045DCD0  mov      dword ptr [0x4705c8], eax
0045DCD6  mov      eax, dword ptr [ebp - 0x18]
0045DCD9  mov      dword ptr [0x4705cc], eax
0045DCDF  push     esi
0045DCE0  mov      esi, 0x4705b8
0045DCE5  mov      edi, 0x4705d0
0045DCEA  mov      ecx, 6
0045DCEF  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DCF1  pop      esi
0045DCF2  lea      ecx, [ebp - 0x1c]
0045DCF5  mov      eax, dword ptr [esi]
0045DCF7  add      eax, dword ptr [esi + 8]
0045DCFA  sar      eax, 1
0045DCFC  jns      0x45dd01
0045DCFE  adc      eax, 0
0045DD01  mov      edx, dword ptr [esi + 4]
0045DD04  call     0x40c6d0
0045DD09  mov      eax, dword ptr [ebp - 0x1c]
0045DD0C  mov      dword ptr [0x4705e8], eax
0045DD12  mov      eax, dword ptr [ebp - 0x18]
0045DD15  mov      dword ptr [0x4705ec], eax
0045DD1B  lea      ecx, [ebp - 0x1c]
0045DD1E  mov      edx, dword ptr [esi + 0xc]
0045DD21  mov      ebx, dword ptr [esi + 4]
0045DD24  sub      edx, ebx
0045DD26  test     edx, edx
0045DD28  jns      0x45dd2d
0045DD2A  add      edx, 3
0045DD2D  sar      edx, 2
0045DD30  add      edx, ebx
0045DD32  mov      eax, dword ptr [esi + 8]
0045DD35  call     0x40c6d0
0045DD3A  mov      eax, dword ptr [ebp - 0x1c]
0045DD3D  mov      dword ptr [0x4705f0], eax
0045DD43  mov      eax, dword ptr [ebp - 0x18]
0045DD46  mov      dword ptr [0x4705f4], eax
0045DD4C  lea      ecx, [ebp - 0x1c]
0045DD4F  mov      eax, dword ptr [esi + 0xc]
0045DD52  mov      ebx, dword ptr [esi + 4]
0045DD55  sub      eax, ebx
0045DD57  test     eax, eax
0045DD59  jns      0x45dd5e
0045DD5B  add      eax, 3
0045DD5E  sar      eax, 2
0045DD61  lea      edx, [eax + eax*2]
0045DD64  add      edx, ebx
0045DD66  mov      eax, dword ptr [esi + 8]
0045DD69  call     0x40c6d0
0045DD6E  mov      eax, dword ptr [ebp - 0x1c]
0045DD71  mov      dword ptr [0x4705f8], eax
0045DD77  mov      eax, dword ptr [ebp - 0x18]
0045DD7A  mov      dword ptr [0x4705fc], eax
0045DD80  lea      ecx, [ebp - 0x1c]
0045DD83  mov      eax, dword ptr [esi]
0045DD85  add      eax, dword ptr [esi + 8]
0045DD88  sar      eax, 1
0045DD8A  jns      0x45dd8f
0045DD8C  adc      eax, 0
0045DD8F  mov      edx, dword ptr [esi + 0xc]
0045DD92  call     0x40c6d0
0045DD97  mov      eax, dword ptr [ebp - 0x1c]
0045DD9A  mov      dword ptr [0x470600], eax
0045DDA0  mov      eax, dword ptr [ebp - 0x18]
0045DDA3  mov      dword ptr [0x470604], eax
0045DDA9  lea      ecx, [ebp - 0x1c]
0045DDAC  mov      eax, dword ptr [esi + 0xc]
0045DDAF  mov      ebx, dword ptr [esi + 4]
0045DDB2  sub      eax, ebx
0045DDB4  test     eax, eax
0045DDB6  jns      0x45ddbb
0045DDB8  add      eax, 3
0045DDBB  sar      eax, 2
0045DDBE  lea      edx, [eax + eax*2]
0045DDC1  add      edx, ebx
0045DDC3  mov      eax, dword ptr [esi]
0045DDC5  call     0x40c6d0
0045DDCA  mov      eax, dword ptr [ebp - 0x1c]
0045DDCD  mov      dword ptr [0x470608], eax
0045DDD3  mov      eax, dword ptr [ebp - 0x18]
0045DDD6  mov      dword ptr [0x47060c], eax
0045DDDC  lea      ecx, [ebp - 0x1c]
0045DDDF  mov      edx, dword ptr [esi + 0xc]
0045DDE2  mov      ebx, dword ptr [esi + 4]
0045DDE5  sub      edx, ebx
0045DDE7  test     edx, edx
0045DDE9  jns      0x45ddee
0045DDEB  add      edx, 3
0045DDEE  sar      edx, 2
0045DDF1  add      edx, ebx
0045DDF3  mov      eax, dword ptr [esi]
0045DDF5  call     0x40c6d0
0045DDFA  mov      eax, dword ptr [ebp - 0x1c]
0045DDFD  mov      dword ptr [0x470610], eax
0045DE03  mov      eax, dword ptr [ebp - 0x18]
0045DE06  mov      dword ptr [0x470614], eax
0045DE0C  mov      esi, 0x4705e8
0045DE11  mov      edi, 0x470618
0045DE16  mov      ecx, 0xc
0045DE1B  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DE1D  jmp      0x45e391
0045DE22  cmp      word ptr [ebx], 0x58
0045DE26  jne      0x45dff6
0045DE2C  inc      dword ptr [esi]
0045DE2E  dec      dword ptr [esi + 8]
0045DE31  mov      eax, dword ptr [esi]
0045DE33  cmp      eax, dword ptr [esi + 8]
0045DE36  jle      0x45de3d
0045DE38  dec      dword ptr [esi]
0045DE3A  inc      dword ptr [esi + 8]
0045DE3D  push     esi
0045DE3E  mov      edi, 0x470540
0045DE43  mov      ecx, 4
0045DE48  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DE4A  pop      esi
0045DE4B  lea      ecx, [ebp - 0x1c]
0045DE4E  mov      eax, dword ptr [esi]
0045DE50  add      eax, dword ptr [esi + 8]
0045DE53  sar      eax, 1
0045DE55  jns      0x45de5a
0045DE57  adc      eax, 0
0045DE5A  mov      edx, dword ptr [esi + 4]
0045DE5D  call     0x40c6d0
0045DE62  mov      eax, dword ptr [ebp - 0x1c]
0045DE65  mov      dword ptr [0x4705b8], eax
0045DE6B  mov      eax, dword ptr [ebp - 0x18]
0045DE6E  mov      dword ptr [0x4705bc], eax
0045DE74  lea      ecx, [ebp - 0x1c]
0045DE77  mov      edx, dword ptr [esi + 0xc]
0045DE7A  mov      eax, dword ptr [esi + 8]
0045DE7D  call     0x40c6d0
0045DE82  mov      eax, dword ptr [ebp - 0x1c]
0045DE85  mov      dword ptr [0x4705c0], eax
0045DE8B  mov      eax, dword ptr [ebp - 0x18]
0045DE8E  mov      dword ptr [0x4705c4], eax
0045DE94  lea      ecx, [ebp - 0x1c]
0045DE97  mov      edx, dword ptr [esi + 0xc]
0045DE9A  mov      eax, dword ptr [esi]
0045DE9C  call     0x40c6d0
0045DEA1  mov      eax, dword ptr [ebp - 0x1c]
0045DEA4  mov      dword ptr [0x4705c8], eax
0045DEAA  mov      eax, dword ptr [ebp - 0x18]
0045DEAD  mov      dword ptr [0x4705cc], eax
0045DEB3  push     esi
0045DEB4  mov      esi, 0x4705b8
0045DEB9  mov      edi, 0x4705d0
0045DEBE  mov      ecx, 6
0045DEC3  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DEC5  pop      esi
0045DEC6  lea      ecx, [ebp - 0x1c]
0045DEC9  mov      eax, dword ptr [esi]
0045DECB  add      eax, dword ptr [esi + 8]
0045DECE  sar      eax, 1
0045DED0  jns      0x45ded5
0045DED2  adc      eax, 0
0045DED5  mov      edx, dword ptr [esi + 4]
0045DED8  call     0x40c6d0
0045DEDD  mov      eax, dword ptr [ebp - 0x1c]
0045DEE0  mov      dword ptr [0x4705e8], eax
0045DEE6  mov      eax, dword ptr [ebp - 0x18]
0045DEE9  mov      dword ptr [0x4705ec], eax
0045DEEF  lea      ecx, [ebp - 0x1c]
0045DEF2  mov      edx, dword ptr [esi + 0xc]
0045DEF5  mov      ebx, dword ptr [esi + 4]
0045DEF8  sub      edx, ebx
0045DEFA  test     edx, edx
0045DEFC  jns      0x45df01
0045DEFE  add      edx, 3
0045DF01  sar      edx, 2
0045DF04  add      edx, ebx
0045DF06  mov      eax, dword ptr [esi + 8]
0045DF09  call     0x40c6d0
0045DF0E  mov      eax, dword ptr [ebp - 0x1c]
0045DF11  mov      dword ptr [0x4705f0], eax
0045DF17  mov      eax, dword ptr [ebp - 0x18]
0045DF1A  mov      dword ptr [0x4705f4], eax
0045DF20  lea      ecx, [ebp - 0x1c]
0045DF23  mov      eax, dword ptr [esi + 0xc]
0045DF26  mov      ebx, dword ptr [esi + 4]
0045DF29  sub      eax, ebx
0045DF2B  test     eax, eax
0045DF2D  jns      0x45df32
0045DF2F  add      eax, 3
0045DF32  sar      eax, 2
0045DF35  lea      edx, [eax + eax*2]
0045DF38  add      edx, ebx
0045DF3A  mov      eax, dword ptr [esi + 8]
0045DF3D  call     0x40c6d0
0045DF42  mov      eax, dword ptr [ebp - 0x1c]
0045DF45  mov      dword ptr [0x4705f8], eax
0045DF4B  mov      eax, dword ptr [ebp - 0x18]
0045DF4E  mov      dword ptr [0x4705fc], eax
0045DF54  lea      ecx, [ebp - 0x1c]
0045DF57  mov      eax, dword ptr [esi]
0045DF59  add      eax, dword ptr [esi + 8]
0045DF5C  sar      eax, 1
0045DF5E  jns      0x45df63
0045DF60  adc      eax, 0
0045DF63  mov      edx, dword ptr [esi + 0xc]
0045DF66  call     0x40c6d0
0045DF6B  mov      eax, dword ptr [ebp - 0x1c]
0045DF6E  mov      dword ptr [0x470600], eax
0045DF74  mov      eax, dword ptr [ebp - 0x18]
0045DF77  mov      dword ptr [0x470604], eax
0045DF7D  lea      ecx, [ebp - 0x1c]
0045DF80  mov      eax, dword ptr [esi + 0xc]
0045DF83  mov      ebx, dword ptr [esi + 4]
0045DF86  sub      eax, ebx
0045DF88  test     eax, eax
0045DF8A  jns      0x45df8f
0045DF8C  add      eax, 3
0045DF8F  sar      eax, 2
0045DF92  lea      edx, [eax + eax*2]
0045DF95  add      edx, ebx
0045DF97  mov      eax, dword ptr [esi]
0045DF99  call     0x40c6d0
0045DF9E  mov      eax, dword ptr [ebp - 0x1c]
0045DFA1  mov      dword ptr [0x470608], eax
0045DFA7  mov      eax, dword ptr [ebp - 0x18]
0045DFAA  mov      dword ptr [0x47060c], eax
0045DFB0  lea      ecx, [ebp - 0x1c]
0045DFB3  mov      edx, dword ptr [esi + 0xc]
0045DFB6  mov      ebx, dword ptr [esi + 4]
0045DFB9  sub      edx, ebx
0045DFBB  test     edx, edx
0045DFBD  jns      0x45dfc2
0045DFBF  add      edx, 3
0045DFC2  sar      edx, 2
0045DFC5  add      edx, ebx
0045DFC7  mov      eax, dword ptr [esi]
0045DFC9  call     0x40c6d0
0045DFCE  mov      eax, dword ptr [ebp - 0x1c]
0045DFD1  mov      dword ptr [0x470610], eax
0045DFD7  mov      eax, dword ptr [ebp - 0x18]
0045DFDA  mov      dword ptr [0x470614], eax
0045DFE0  mov      esi, 0x4705e8
0045DFE5  mov      edi, 0x470618
0045DFEA  mov      ecx, 0xc
0045DFEF  rep movsd dword ptr es:[edi], dword ptr [esi]
0045DFF1  jmp      0x45e391
0045DFF6  cmp      word ptr [ebx], 0x43
0045DFFA  jne      0x45e1bf
0045E000  dec      dword ptr [esi + 4]
0045E003  inc      dword ptr [esi + 0xc]
0045E006  push     esi
0045E007  mov      edi, 0x470540
0045E00C  mov      ecx, 4
0045E011  rep movsd dword ptr es:[edi], dword ptr [esi]
0045E013  pop      esi
0045E014  lea      ecx, [ebp - 0x1c]
0045E017  mov      eax, dword ptr [esi]
0045E019  add      eax, dword ptr [esi + 8]
0045E01C  sar      eax, 1
0045E01E  jns      0x45e023
0045E020  adc      eax, 0
0045E023  mov      edx, dword ptr [esi + 4]
0045E026  call     0x40c6d0
0045E02B  mov      eax, dword ptr [ebp - 0x1c]
0045E02E  mov      dword ptr [0x4705b8], eax
0045E034  mov      eax, dword ptr [ebp - 0x18]
0045E037  mov      dword ptr [0x4705bc], eax
0045E03D  lea      ecx, [ebp - 0x1c]
0045E040  mov      edx, dword ptr [esi + 0xc]
0045E043  mov      eax, dword ptr [esi + 8]
0045E046  call     0x40c6d0
0045E04B  mov      eax, dword ptr [ebp - 0x1c]
0045E04E  mov      dword ptr [0x4705c0], eax
0045E054  mov      eax, dword ptr [ebp - 0x18]
0045E057  mov      dword ptr [0x4705c4], eax
0045E05D  lea      ecx, [ebp - 0x1c]
0045E060  mov      edx, dword ptr [esi + 0xc]
0045E063  mov      eax, dword ptr [esi]
0045E065  call     0x40c6d0
0045E06A  mov      eax, dword ptr [ebp - 0x1c]
0045E06D  mov      dword ptr [0x4705c8], eax
0045E073  mov      eax, dword ptr [ebp - 0x18]
0045E076  mov      dword ptr [0x4705cc], eax
0045E07C  push     esi
0045E07D  mov      esi, 0x4705b8
0045E082  mov      edi, 0x4705d0
0045E087  mov      ecx, 6
0045E08C  rep movsd dword ptr es:[edi], dword ptr [esi]
0045E08E  pop      esi
0045E08F  lea      ecx, [ebp - 0x1c]
0045E092  mov      eax, dword ptr [esi]
0045E094  add      eax, dword ptr [esi + 8]
0045E097  sar      eax, 1
0045E099  jns      0x45e09e
0045E09B  adc      eax, 0
0045E09E  mov      edx, dword ptr [esi + 4]
0045E0A1  call     0x40c6d0
0045E0A6  mov      eax, dword ptr [ebp - 0x1c]
0045E0A9  mov      dword ptr [0x4705e8], eax
0045E0AF  mov      eax, dword ptr [ebp - 0x18]
0045E0B2  mov      dword ptr [0x4705ec], eax
0045E0B8  lea      ecx, [ebp - 0x1c]
0045E0BB  mov      edx, dword ptr [esi + 0xc]
0045E0BE  mov      ebx, dword ptr [esi + 4]
0045E0C1  sub      edx, ebx
0045E0C3  test     edx, edx
0045E0C5  jns      0x45e0ca
0045E0C7  add      edx, 3
0045E0CA  sar      edx, 2
0045E0CD  add      edx, ebx
0045E0CF  mov      eax, dword ptr [esi + 8]
0045E0D2  call     0x40c6d0
0045E0D7  mov      eax, dword ptr [ebp - 0x1c]
0045E0DA  mov      dword ptr [0x4705f0], eax
0045E0E0  mov      eax, dword ptr [ebp - 0x18]
0045E0E3  mov      dword ptr [0x4705f4], eax
0045E0E9  lea      ecx, [ebp - 0x1c]
0045E0EC  mov      eax, dword ptr [esi + 0xc]
0045E0EF  mov      ebx, dword ptr [esi + 4]
0045E0F2  sub      eax, ebx
0045E0F4  test     eax, eax
0045E0F6  jns      0x45e0fb
0045E0F8  add      eax, 3
0045E0FB  sar      eax, 2
0045E0FE  lea      edx, [eax + eax*2]
0045E101  add      edx, ebx
0045E103  mov      eax, dword ptr [esi + 8]
0045E106  call     0x40c6d0
0045E10B  mov      eax, dword ptr [ebp - 0x1c]
0045E10E  mov      dword ptr [0x4705f8], eax
0045E114  mov      eax, dword ptr [ebp - 0x18]
0045E117  mov      dword ptr [0x4705fc], eax
0045E11D  lea      ecx, [ebp - 0x1c]
0045E120  mov      eax, dword ptr [esi]
0045E122  add      eax, dword ptr [esi + 8]
0045E125  sar      eax, 1
0045E127  jns      0x45e12c
0045E129  adc      eax, 0
0045E12C  mov      edx, dword ptr [esi + 0xc]
0045E12F  call     0x40c6d0
0045E134  mov      eax, dword ptr [ebp - 0x1c]
0045E137  mov      dword ptr [0x470600], eax
0045E13D  mov      eax, dword ptr [ebp - 0x18]
0045E140  mov      dword ptr [0x470604], eax
0045E146  lea      ecx, [ebp - 0x1c]
0045E149  mov      eax, dword ptr [esi + 0xc]
0045E14C  mov      ebx, dword ptr [esi + 4]
0045E14F  sub      eax, ebx
0045E151  test     eax, eax
0045E153  jns      0x45e158
0045E155  add      eax, 3
0045E158  sar      eax, 2
0045E15B  lea      edx, [eax + eax*2]
0045E15E  add      edx, ebx
0045E160  mov      eax, dword ptr [esi]
0045E162  call     0x40c6d0
0045E167  mov      eax, dword ptr [ebp - 0x1c]
0045E16A  mov      dword ptr [0x470608], eax
0045E170  mov      eax, dword ptr [ebp - 0x18]
0045E173  mov      dword ptr [0x47060c], eax
0045E179  lea      ecx, [ebp - 0x1c]
0045E17C  mov      edx, dword ptr [esi + 0xc]
0045E17F  mov      ebx, dword ptr [esi + 4]
0045E182  sub      edx, ebx
0045E184  test     edx, edx
0045E186  jns      0x45e18b
0045E188  add      edx, 3
0045E18B  sar      edx, 2
0045E18E  add      edx, ebx
0045E190  mov      eax, dword ptr [esi]
0045E192  call     0x40c6d0
0045E197  mov      eax, dword ptr [ebp - 0x1c]
0045E19A  mov      dword ptr [0x470610], eax
0045E1A0  mov      eax, dword ptr [ebp - 0x18]
0045E1A3  mov      dword ptr [0x470614], eax
0045E1A9  mov      esi, 0x4705e8
0045E1AE  mov      edi, 0x470618
0045E1B3  mov      ecx, 0xc
0045E1B8  rep movsd dword ptr es:[edi], dword ptr [esi]
0045E1BA  jmp      0x45e391
0045E1BF  cmp      word ptr [ebx], 0x56
0045E1C3  jne      0x45e391
0045E1C9  inc      dword ptr [esi + 4]
0045E1CC  dec      dword ptr [esi + 0xc]
0045E1CF  mov      eax, dword ptr [esi + 4]
0045E1D2  cmp      eax, dword ptr [esi + 0xc]
0045E1D5  jle      0x45e1dd
0045E1D7  dec      dword ptr [esi + 4]
0045E1DA  inc      dword ptr [esi + 0xc]
0045E1DD  push     esi
0045E1DE  mov      edi, 0x470540
0045E1E3  mov      ecx, 4
0045E1E8  rep movsd dword ptr es:[edi], dword ptr [esi]
0045E1EA  pop      esi
0045E1EB  lea      ecx, [ebp - 0x1c]
0045E1EE  mov      eax, dword ptr [esi]
0045E1F0  add      eax, dword ptr [esi + 8]
0045E1F3  sar      eax, 1
0045E1F5  jns      0x45e1fa
0045E1F7  adc      eax, 0
0045E1FA  mov      edx, dword ptr [esi + 4]
0045E1FD  call     0x40c6d0
0045E202  mov      eax, dword ptr [ebp - 0x1c]
0045E205  mov      dword ptr [0x4705b8], eax
0045E20B  mov      eax, dword ptr [ebp - 0x18]
0045E20E  mov      dword ptr [0x4705bc], eax
0045E214  lea      ecx, [ebp - 0x1c]
0045E217  mov      edx, dword ptr [esi + 0xc]
0045E21A  mov      eax, dword ptr [esi + 8]
0045E21D  call     0x40c6d0
0045E222  mov      eax, dword ptr [ebp - 0x1c]
0045E225  mov      dword ptr [0x4705c0], eax
0045E22B  mov      eax, dword ptr [ebp - 0x18]
0045E22E  mov      dword ptr [0x4705c4], eax
0045E234  lea      ecx, [ebp - 0x1c]
0045E237  mov      edx, dword ptr [esi + 0xc]
0045E23A  mov      eax, dword ptr [esi]
0045E23C  call     0x40c6d0
0045E241  mov      eax, dword ptr [ebp - 0x1c]
0045E244  mov      dword ptr [0x4705c8], eax
0045E24A  mov      eax, dword ptr [ebp - 0x18]
0045E24D  mov      dword ptr [0x4705cc], eax
0045E253  push     esi
0045E254  mov      esi, 0x4705b8
0045E259  mov      edi, 0x4705d0
0045E25E  mov      ecx, 6
0045E263  rep movsd dword ptr es:[edi], dword ptr [esi]
0045E265  pop      esi
0045E266  lea      ecx, [ebp - 0x1c]
0045E269  mov      eax, dword ptr [esi]
0045E26B  add      eax, dword ptr [esi + 8]
0045E26E  sar      eax, 1
0045E270  jns      0x45e275
0045E272  adc      eax, 0
0045E275  mov      edx, dword ptr [esi + 4]
0045E278  call     0x40c6d0
0045E27D  mov      eax, dword ptr [ebp - 0x1c]
0045E280  mov      dword ptr [0x4705e8], eax
0045E286  mov      eax, dword ptr [ebp - 0x18]
0045E289  mov      dword ptr [0x4705ec], eax
0045E28F  lea      ecx, [ebp - 0x1c]
0045E292  mov      edx, dword ptr [esi + 0xc]
0045E295  mov      ebx, dword ptr [esi + 4]
0045E298  sub      edx, ebx
0045E29A  test     edx, edx
0045E29C  jns      0x45e2a1
0045E29E  add      edx, 3
0045E2A1  sar      edx, 2
0045E2A4  add      edx, ebx
0045E2A6  mov      eax, dword ptr [esi + 8]
0045E2A9  call     0x40c6d0
0045E2AE  mov      eax, dword ptr [ebp - 0x1c]
0045E2B1  mov      dword ptr [0x4705f0], eax

==============================================================================
NextButtonClick @ 0x0045e39c
==============================================================================
0045E39C  push     ebx
0045E39D  push     esi
0045E39E  mov      ebx, eax
0045E3A0  mov      esi, 0x46cc3c
0045E3A5  cmp      byte ptr [0x46cc38], 0
0045E3AC  je       0x45e5ca
0045E3B2  cmp      byte ptr [esi], 0
0045E3B5  je       0x45e3e5
0045E3B7  mov      dl, 1
0045E3B9  mov      eax, dword ptr [ebx + 0x360]
0045E3BF  call     0x423218
0045E3C4  mov      dl, 1
0045E3C6  mov      eax, dword ptr [ebx + 0x374]
0045E3CC  call     0x423218
0045E3D1  mov      al, byte ptr [esi]
0045E3D3  xor      al, 1
0045E3D5  mov      byte ptr [esi], al
0045E3D7  mov      al, byte ptr [esi]
0045E3D9  xor      al, 1
0045E3DB  mov      byte ptr [0x4704d1], al
0045E3E0  jmp      0x45e5ca
0045E3E5  cmp      byte ptr [0x4704d1], 0
0045E3EC  je       0x45e40b
0045E3EE  mov      al, byte ptr [0x4704d1]
0045E3F3  xor      al, 1
0045E3F5  mov      byte ptr [0x4704d1], al
0045E3FA  mov      al, byte ptr [0x4704d1]
0045E3FF  xor      al, 1
0045E401  mov      byte ptr [0x4704d2], al
0045E406  jmp      0x45e5ca
0045E40B  cmp      byte ptr [0x4704d2], 0
0045E412  je       0x45e431
0045E414  mov      al, byte ptr [0x4704d2]
0045E419  xor      al, 1
0045E41B  mov      byte ptr [0x4704d2], al
0045E420  mov      al, byte ptr [0x4704d2]
0045E425  xor      al, 1
0045E427  mov      byte ptr [0x4704d3], al
0045E42C  jmp      0x45e5ca
0045E431  cmp      byte ptr [0x4704d3], 0
0045E438  je       0x45e45e
0045E43A  mov      al, byte ptr [0x4704d3]
0045E43F  xor      al, 1
0045E441  mov      byte ptr [0x4704d3], al
0045E446  mov      al, byte ptr [0x4704d3]
0045E44B  xor      al, 1
0045E44D  mov      byte ptr [0x4704d4], al
0045E452  mov      byte ptr [ebx + 0x3b8], 0xc8
0045E459  jmp      0x45e5ca
0045E45E  cmp      byte ptr [0x4704d4], 0
0045E465  je       0x45e484
0045E467  mov      al, byte ptr [0x4704d4]
0045E46C  xor      al, 1
0045E46E  mov      byte ptr [0x4704d4], al
0045E473  mov      al, byte ptr [0x4704d4]
0045E478  xor      al, 1
0045E47A  mov      byte ptr [0x4704dc], al
0045E47F  jmp      0x45e5ca
0045E484  cmp      byte ptr [0x4704dc], 0
0045E48B  je       0x45e4aa
0045E48D  mov      al, byte ptr [0x4704dc]
0045E492  xor      al, 1
0045E494  mov      byte ptr [0x4704dc], al
0045E499  mov      al, byte ptr [0x4704dc]
0045E49E  xor      al, 1
0045E4A0  mov      byte ptr [0x4704d5], al
0045E4A5  jmp      0x45e5ca
0045E4AA  cmp      byte ptr [0x4704d5], 0
0045E4B1  je       0x45e4d7
0045E4B3  mov      al, byte ptr [0x4704d5]
0045E4B8  xor      al, 1
0045E4BA  mov      byte ptr [0x4704d5], al
0045E4BF  mov      al, byte ptr [0x4704d5]
0045E4C4  xor      al, 1
0045E4C6  mov      byte ptr [0x4704d6], al
0045E4CB  mov      byte ptr [ebx + 0x3b8], 0xc8
0045E4D2  jmp      0x45e5ca
0045E4D7  cmp      byte ptr [0x4704d6], 0
0045E4DE  je       0x45e4fd
0045E4E0  mov      al, byte ptr [0x4704d6]
0045E4E5  xor      al, 1
0045E4E7  mov      byte ptr [0x4704d6], al
0045E4EC  mov      al, byte ptr [0x4704d6]
0045E4F1  xor      al, 1
0045E4F3  mov      byte ptr [0x4704d7], al
0045E4F8  jmp      0x45e5ca
0045E4FD  cmp      byte ptr [0x4704d7], 0
0045E504  je       0x45e523
0045E506  mov      al, byte ptr [0x4704d7]
0045E50B  xor      al, 1
0045E50D  mov      byte ptr [0x4704d7], al
0045E512  mov      al, byte ptr [0x4704d7]
0045E517  xor      al, 1
0045E519  mov      byte ptr [0x4704d8], al
0045E51E  jmp      0x45e5ca
0045E523  cmp      byte ptr [0x4704d8], 0
0045E52A  je       0x45e549
0045E52C  mov      al, byte ptr [0x4704d8]
0045E531  xor      al, 1
0045E533  mov      byte ptr [0x4704d8], al
0045E538  mov      al, byte ptr [0x4704d8]
0045E53D  xor      al, 1
0045E53F  mov      byte ptr [0x4704d9], al
0045E544  jmp      0x45e5ca
0045E549  cmp      byte ptr [0x4704d9], 0
0045E550  je       0x45e56c
0045E552  mov      al, byte ptr [0x4704d9]
0045E557  xor      al, 1
0045E559  mov      byte ptr [0x4704d9], al
0045E55E  mov      al, byte ptr [0x4704d9]
0045E563  xor      al, 1
0045E565  mov      byte ptr [0x4704da], al
0045E56A  jmp      0x45e5ca
0045E56C  cmp      byte ptr [0x4704da], 0
0045E573  je       0x45e58f
0045E575  mov      al, byte ptr [0x4704da]
0045E57A  xor      al, 1
0045E57C  mov      byte ptr [0x4704da], al
0045E581  mov      al, byte ptr [0x4704da]
0045E586  xor      al, 1
0045E588  mov      byte ptr [0x4704db], al
0045E58D  jmp      0x45e5ca
0045E58F  cmp      byte ptr [0x4704db], 0
0045E596  je       0x45e5ca
0045E598  mov      al, byte ptr [0x4704db]
0045E59D  xor      al, 1
0045E59F  mov      byte ptr [0x4704db], al
0045E5A4  mov      al, byte ptr [0x4704db]
0045E5A9  xor      al, 1
0045E5AB  mov      byte ptr [0x4704dd], al
0045E5B0  xor      edx, edx
0045E5B2  mov      eax, dword ptr [ebx + 0x360]
0045E5B8  call     0x423218
0045E5BD  mov      dl, 1
0045E5BF  mov      eax, dword ptr [ebx + 0x394]
0045E5C5  call     0x423218
0045E5CA  cmp      byte ptr [0x4704e4], 0
0045E5D1  je       0x45e651
0045E5D3  cmp      byte ptr [esi], 0
0045E5D6  je       0x45e5e9
0045E5D8  mov      al, byte ptr [esi]
0045E5DA  xor      al, 1
0045E5DC  mov      byte ptr [esi], al
0045E5DE  mov      al, byte ptr [esi]
0045E5E0  xor      al, 1
0045E5E2  mov      byte ptr [0x4704d1], al
0045E5E7  jmp      0x45e651
0045E5E9  cmp      byte ptr [0x4704d1], 0
0045E5F0  je       0x45e616
0045E5F2  mov      al, byte ptr [0x4704d1]
0045E5F7  xor      al, 1
0045E5F9  mov      byte ptr [0x4704d1], al
0045E5FE  mov      al, byte ptr [0x4704d1]
0045E603  xor      al, 1
0045E605  mov      byte ptr [0x4704d2], al
0045E60A  mov      al, byte ptr [0x4705ad]
0045E60F  mov      byte ptr [0x4705ac], al
0045E614  jmp      0x45e651
0045E616  cmp      byte ptr [0x4704d2], 0
0045E61D  je       0x45e651
0045E61F  mov      al, byte ptr [0x4704d2]
0045E624  xor      al, 1
0045E626  mov      byte ptr [0x4704d2], al
0045E62B  mov      al, byte ptr [0x4704d2]
0045E630  xor      al, 1
0045E632  mov      byte ptr [0x4704dd], al
0045E637  xor      edx, edx
0045E639  mov      eax, dword ptr [ebx + 0x360]
0045E63F  call     0x423218
0045E644  mov      dl, 1
0045E646  mov      eax, dword ptr [ebx + 0x394]
0045E64C  call     0x423218
0045E651  cmp      byte ptr [0x4704e5], 0
0045E658  je       0x45e6d8
0045E65A  cmp      byte ptr [esi], 0
0045E65D  je       0x45e670
0045E65F  mov      al, byte ptr [esi]
0045E661  xor      al, 1
0045E663  mov      byte ptr [esi], al
0045E665  mov      al, byte ptr [esi]
0045E667  xor      al, 1
0045E669  mov      byte ptr [0x4704d1], al
0045E66E  jmp      0x45e6d8
0045E670  cmp      byte ptr [0x4704d1], 0
0045E677  je       0x45e693
0045E679  mov      al, byte ptr [0x4704d1]
0045E67E  xor      al, 1
0045E680  mov      byte ptr [0x4704d1], al
0045E685  mov      al, byte ptr [0x4704d1]
0045E68A  xor      al, 1
0045E68C  mov      byte ptr [0x4704d2], al
0045E691  jmp      0x45e6d8
0045E693  cmp      byte ptr [0x4704d2], 0
0045E69A  je       0x45e6d8
0045E69C  mov      al, byte ptr [0x4704d2]
0045E6A1  xor      al, 1
0045E6A3  mov      byte ptr [0x4704d2], al
0045E6A8  mov      al, byte ptr [0x4704d2]
0045E6AD  xor      al, 1
0045E6AF  mov      byte ptr [0x4704dd], al
0045E6B4  xor      edx, edx
0045E6B6  mov      eax, dword ptr [ebx + 0x360]
0045E6BC  call     0x423218
0045E6C1  mov      dl, 1
0045E6C3  mov      eax, dword ptr [ebx + 0x394]
0045E6C9  call     0x423218
0045E6CE  mov      al, byte ptr [0x4705ad]
0045E6D3  mov      byte ptr [0x4705ac], al
0045E6D8  cmp      byte ptr [0x4704e6], 0
0045E6DF  je       0x45e75f
0045E6E1  cmp      byte ptr [esi], 0
0045E6E4  je       0x45e6f7
0045E6E6  mov      al, byte ptr [esi]
0045E6E8  xor      al, 1
0045E6EA  mov      byte ptr [esi], al
0045E6EC  mov      al, byte ptr [esi]
0045E6EE  xor      al, 1
0045E6F0  mov      byte ptr [0x4704d1], al
0045E6F5  jmp      0x45e75f
0045E6F7  cmp      byte ptr [0x4704d1], 0
0045E6FE  je       0x45e71a
0045E700  mov      al, byte ptr [0x4704d1]
0045E705  xor      al, 1
0045E707  mov      byte ptr [0x4704d1], al
0045E70C  mov      al, byte ptr [0x4704d1]
0045E711  xor      al, 1
0045E713  mov      byte ptr [0x4704d2], al
0045E718  jmp      0x45e75f
0045E71A  cmp      byte ptr [0x4704d2], 0
0045E721  je       0x45e75f
0045E723  mov      al, byte ptr [0x4704d2]
0045E728  xor      al, 1
0045E72A  mov      byte ptr [0x4704d2], al
0045E72F  mov      al, byte ptr [0x4704d2]
0045E734  xor      al, 1
0045E736  mov      byte ptr [0x4704dd], al
0045E73B  xor      edx, edx
0045E73D  mov      eax, dword ptr [ebx + 0x360]
0045E743  call     0x423218
0045E748  mov      dl, 1
0045E74A  mov      eax, dword ptr [ebx + 0x394]
0045E750  call     0x423218
0045E755  mov      al, byte ptr [0x4705ad]
0045E75A  mov      byte ptr [0x4705ac], al
0045E75F  cmp      byte ptr [0x4704e7], 0
0045E766  je       0x45e7ec
0045E76C  cmp      byte ptr [esi], 0
0045E76F  je       0x45e782
0045E771  mov      al, byte ptr [esi]
0045E773  xor      al, 1
0045E775  mov      byte ptr [esi], al
0045E777  mov      al, byte ptr [esi]
0045E779  xor      al, 1
0045E77B  mov      byte ptr [0x4704dd], al
0045E780  jmp      0x45e7ec
0045E782  cmp      byte ptr [0x4704dd], 0
0045E789  je       0x45e7ec
0045E78B  xor      edx, edx
0045E78D  mov      eax, dword ptr [ebx + 0x360]
0045E793  call     0x423218
0045E798  mov      al, byte ptr [0x4704dd]
0045E79D  xor      al, 1
0045E79F  mov      byte ptr [0x4704dd], al
0045E7A4  mov      al, byte ptr [0x4704dd]
0045E7A9  xor      al, 1
0045E7AB  mov      byte ptr [0x4704f5], al
0045E7B0  xor      eax, eax
0045E7B2  mov      dword ptr [0x4704b4], eax
0045E7B8  mov      dword ptr [0x4704b8], eax
0045E7BE  xor      eax, eax
0045E7C0  mov      dword ptr [0x4704bc], eax
0045E7C6  mov      dword ptr [0x4704c0], eax
0045E7CC  xor      eax, eax
0045E7CE  mov      dword ptr [0x4704c4], eax
0045E7D4  mov      dword ptr [0x4704c8], 0x402e0000
0045E7DE  mov      byte ptr [0x4704cc], 0
0045E7E5  mov      byte ptr [0x4704e1], 1
0045E7EC  cmp      byte ptr [0x4704e9], 0
0045E7F3  je       0x45e8d9
0045E7F9  cmp      byte ptr [esi], 0
0045E7FC  je       0x45e84b
0045E7FE  mov      al, byte ptr [esi]
0045E800  xor      al, 1
0045E802  mov      byte ptr [esi], al
0045E804  mov      al, byte ptr [esi]
0045E806  xor      al, 1
0045E808  mov      byte ptr [0x4704d1], al
0045E80D  mov      byte ptr [0x4704ef], 0
0045E814  mov      al, byte ptr [0x4704ef]
0045E819  mov      byte ptr [0x4704f0], al
0045E81E  mov      al, byte ptr [0x4704ef]
0045E823  mov      byte ptr [0x4704ed], al
0045E828  mov      al, byte ptr [0x4704ef]
0045E82D  mov      byte ptr [0x4704de], al
0045E832  mov      al, byte ptr [0x4704ef]
0045E837  mov      byte ptr [0x4704df], al
0045E83C  mov      al, byte ptr [0x4704ef]
0045E841  mov      byte ptr [0x4704e0], al
0045E846  jmp      0x45e8d9
0045E84B  cmp      byte ptr [0x4704d1], 0
0045E852  je       0x45e87b
0045E854  mov      al, byte ptr [0x4704d1]
0045E859  xor      al, 1
0045E85B  mov      byte ptr [0x4704d1], al
0045E860  mov      al, byte ptr [0x4704d1]
0045E865  xor      al, 1
0045E867  mov      byte ptr [0x4704dd], al
0045E86C  mov      dl, 1
0045E86E  mov      eax, dword ptr [ebx + 0x370]
0045E874  call     0x423218
0045E879  jmp      0x45e8d9
0045E87B  cmp      byte ptr [0x4704dd], 0
0045E882  je       0x45e8d9
0045E884  mov      al, byte ptr [0x4704dd]
0045E889  xor      al, 1
0045E88B  mov      byte ptr [0x4704dd], al
0045E890  mov      dl, byte ptr [0x4704dd]
0045E896  mov      eax, dword ptr [ebx + 0x370]
0045E89C  call     0x423218
0045E8A1  mov      al, byte ptr [0x4704dd]
0045E8A6  xor      al, 1
0045E8A8  mov      byte ptr [0x46cc44], al
0045E8AD  mov      byte ptr [0x46cc38], al
0045E8B2  mov      byte ptr [esi], al
0045E8B4  mov      edx, eax
0045E8B6  mov      eax, dword ptr [ebx + 0x360]
0045E8BC  call     0x423218
0045E8C1  mov      al, byte ptr [0x4704dd]
0045E8C6  mov      byte ptr [0x4704e9], al
0045E8CB  mov      eax, dword ptr [ebx + 0x350]
0045E8D1  mov      eax, dword ptr [eax + 0x28]
0045E8D4  call     0x459618
0045E8D9  cmp      byte ptr [0x4704e8], 0
0045E8E0  je       0x45e93f
0045E8E2  cmp      byte ptr [esi], 0
0045E8E5  je       0x45e8f8
0045E8E7  mov      al, byte ptr [esi]
0045E8E9  xor      al, 1
0045E8EB  mov      byte ptr [esi], al
0045E8ED  mov      al, byte ptr [esi]
0045E8EF  xor      al, 1
0045E8F1  mov      byte ptr [0x4704dd], al
0045E8F6  jmp      0x45e93f
0045E8F8  cmp      byte ptr [0x4704dd], 0
0045E8FF  je       0x45e93f
0045E901  xor      edx, edx
0045E903  mov      eax, dword ptr [ebx + 0x36c]
0045E909  call     0x423218
0045E90E  mov      al, byte ptr [0x4704dd]
0045E913  xor      al, 1
0045E915  mov      byte ptr [0x4704dd], al
0045E91A  mov      al, byte ptr [0x4704dd]
0045E91F  xor      al, 1
0045E921  mov      byte ptr [0x4704e2], al
0045E926  mov      byte ptr [0x4704e9], al
0045E92B  mov      eax, ebx
0045E92D  call     0x45d9ec
0045E932  mov      dl, 1
0045E934  mov      eax, dword ptr [ebx + 0x360]
0045E93A  call     0x423218
0045E93F  pop      esi
0045E940  pop      ebx
0045E941  ret      
0045E942  mov      eax, eax

==============================================================================
FormCreate @ 0x0045e944
==============================================================================
0045E944  push     ebx
0045E945  push     esi
0045E946  push     edi
0045E947  push     ebp
0045E948  add      esp, -0x10
0045E94B  mov      ebx, eax
0045E94D  mov      esi, 0x47050c
0045E952  mov      edi, dword ptr [0x46ce64]
0045E958  mov      ebp, 0x47059c
0045E95D  mov      cl, 0x80
0045E95F  mov      dl, 0x40
0045E961  xor      eax, eax
0045E963  call     0x406724
0045E968  mov      dword ptr [0x470584], eax
0045E96D  mov      dword ptr [0x470580], 0xffffff
0045E977  mov      eax, dword ptr [0x470584]
0045E97C  mov      dword ptr [0x470588], eax
0045E981  xor      eax, eax
0045E983  mov      dword ptr [0x4704b4], eax
0045E989  mov      dword ptr [0x4704b8], eax
0045E98F  mov      dl, 1
0045E991  mov      eax, dword ptr [0x4140b0]
0045E996  call     0x419cdc
0045E99B  mov      dword ptr [0x47058c], eax
0045E9A0  mov      dl, 1
0045E9A2  mov      eax, dword ptr [0x4140b0]
0045E9A7  call     0x419cdc
0045E9AC  mov      dword ptr [0x470590], eax
0045E9B1  mov      dl, 1
0045E9B3  mov      eax, dword ptr [0x4140b0]
0045E9B8  call     0x419cdc
0045E9BD  mov      dword ptr [0x470594], eax
0045E9C2  mov      dl, 1
0045E9C4  mov      eax, dword ptr [0x4140b0]
0045E9C9  call     0x419cdc
0045E9CE  mov      dword ptr [0x470598], eax
0045E9D3  mov      dl, 1
0045E9D5  mov      eax, dword ptr [0x4140b0]
0045E9DA  call     0x419cdc
0045E9DF  mov      dword ptr [ebp], eax
0045E9E2  mov      dl, 1
0045E9E4  mov      eax, dword ptr [0x4140b0]
0045E9E9  call     0x419cdc
0045E9EE  mov      dword ptr [0x4705a0], eax
0045E9F3  mov      dl, 1
0045E9F5  mov      eax, dword ptr [0x4140b0]
0045E9FA  call     0x419cdc
0045E9FF  mov      dword ptr [0x4705a4], eax
0045EA04  mov      dl, 1
0045EA06  mov      eax, dword ptr [0x4140b0]
0045EA0B  call     0x419cdc
0045EA10  mov      dword ptr [0x4705a8], eax
0045EA15  mov      dl, 1
0045EA17  mov      eax, dword ptr [0x40b928]
0045EA1C  call     0x402d80
0045EA21  mov      dword ptr [0x4704b0], eax
0045EA26  mov      edx, dword ptr [edi]
0045EA28  mov      ecx, 0x45ee60
0045EA2D  mov      eax, dword ptr [0x47058c]
0045EA32  call     0x41a5d8
0045EA37  push     0
0045EA39  mov      eax, dword ptr [ebx + 0x2f8]
0045EA3F  mov      edx, dword ptr [eax]
0045EA41  call     dword ptr [edx + 0x34]
0045EA44  push     eax
0045EA45  call     0x4063d8
0045EA4A  mov      dword ptr [esi], eax
0045EA4C  mov      eax, dword ptr [0x47058c]
0045EA51  mov      edx, dword ptr [eax]
0045EA53  call     dword ptr [edx + 0x60]
0045EA56  push     eax
0045EA57  mov      eax, dword ptr [0x47058c]
0045EA5C  mov      edx, dword ptr [eax]
0045EA5E  call     dword ptr [edx + 0x60]
0045EA61  push     eax
0045EA62  push     0
0045EA64  mov      eax, dword ptr [esi]
0045EA66  push     eax
0045EA67  mov      eax, dword ptr [ebx + 0x2f8]
0045EA6D  mov      edx, dword ptr [eax]
0045EA6F  call     dword ptr [edx + 0x34]
0045EA72  push     eax
0045EA73  call     0x4065e0
0045EA78  mov      edx, dword ptr [edi]
0045EA7A  mov      ecx, 0x45ee70
0045EA7F  mov      eax, dword ptr [0x470590]
0045EA84  call     0x41a5d8
0045EA89  push     1
0045EA8B  mov      eax, dword ptr [ebx + 0x2f8]
0045EA91  mov      edx, dword ptr [eax]
0045EA93  call     dword ptr [edx + 0x34]
0045EA96  push     eax
0045EA97  call     0x4063d8
0045EA9C  mov      dword ptr [esi], eax
0045EA9E  mov      eax, dword ptr [0x470590]
0045EAA3  mov      edx, dword ptr [eax]
0045EAA5  call     dword ptr [edx + 0x60]
0045EAA8  push     eax
0045EAA9  mov      eax, dword ptr [0x470590]
0045EAAE  mov      edx, dword ptr [eax]
0045EAB0  call     dword ptr [edx + 0x60]
0045EAB3  push     eax
0045EAB4  push     0
0045EAB6  mov      eax, dword ptr [esi]
0045EAB8  push     eax
0045EAB9  mov      eax, dword ptr [ebx + 0x2f8]
0045EABF  mov      edx, dword ptr [eax]
0045EAC1  call     dword ptr [edx + 0x34]
0045EAC4  push     eax
0045EAC5  call     0x4065e0
0045EACA  mov      edx, dword ptr [edi]
0045EACC  mov      ecx, 0x45ee80
0045EAD1  mov      eax, dword ptr [0x470594]
0045EAD6  call     0x41a5d8
0045EADB  push     2
0045EADD  mov      eax, dword ptr [ebx + 0x2f8]
0045EAE3  mov      edx, dword ptr [eax]
0045EAE5  call     dword ptr [edx + 0x34]
0045EAE8  push     eax
0045EAE9  call     0x4063d8
0045EAEE  mov      dword ptr [esi], eax
0045EAF0  mov      eax, dword ptr [0x470594]
0045EAF5  mov      edx, dword ptr [eax]
0045EAF7  call     dword ptr [edx + 0x60]
0045EAFA  push     eax
0045EAFB  mov      eax, dword ptr [0x470594]
0045EB00  mov      edx, dword ptr [eax]
0045EB02  call     dword ptr [edx + 0x60]
0045EB05  push     eax
0045EB06  push     0
0045EB08  mov      eax, dword ptr [esi]
0045EB0A  push     eax
0045EB0B  mov      eax, dword ptr [ebx + 0x2f8]
0045EB11  mov      edx, dword ptr [eax]
0045EB13  call     dword ptr [edx + 0x34]
0045EB16  push     eax
0045EB17  call     0x4065e0
0045EB1C  mov      edx, dword ptr [edi]
0045EB1E  mov      ecx, 0x45ee8c
0045EB23  mov      eax, dword ptr [0x4705a4]
0045EB28  call     0x41a5d8
0045EB2D  push     3
0045EB2F  mov      eax, dword ptr [ebx + 0x2f8]
0045EB35  mov      edx, dword ptr [eax]
0045EB37  call     dword ptr [edx + 0x34]
0045EB3A  push     eax
0045EB3B  call     0x4063d8
0045EB40  mov      dword ptr [esi], eax
0045EB42  mov      eax, dword ptr [0x4705a4]
0045EB47  mov      edx, dword ptr [eax]
0045EB49  call     dword ptr [edx + 0x60]
0045EB4C  push     eax
0045EB4D  mov      eax, dword ptr [0x4705a4]
0045EB52  mov      edx, dword ptr [eax]
0045EB54  call     dword ptr [edx + 0x60]
0045EB57  push     eax
0045EB58  push     0
0045EB5A  mov      eax, dword ptr [esi]
0045EB5C  push     eax
0045EB5D  mov      eax, dword ptr [ebx + 0x2f8]
0045EB63  mov      edx, dword ptr [eax]
0045EB65  call     dword ptr [edx + 0x34]
0045EB68  push     eax
0045EB69  call     0x4065e0
0045EB6E  mov      edx, dword ptr [edi]
0045EB70  mov      ecx, 0x45ee98
0045EB75  mov      eax, dword ptr [0x4705a8]
0045EB7A  call     0x41a5d8
0045EB7F  push     4
0045EB81  mov      eax, dword ptr [ebx + 0x2f8]
0045EB87  mov      edx, dword ptr [eax]
0045EB89  call     dword ptr [edx + 0x34]
0045EB8C  push     eax
0045EB8D  call     0x4063d8
0045EB92  mov      dword ptr [esi], eax
0045EB94  mov      eax, dword ptr [0x4705a8]
0045EB99  mov      edx, dword ptr [eax]
0045EB9B  call     dword ptr [edx + 0x60]
0045EB9E  push     eax
0045EB9F  mov      eax, dword ptr [0x4705a8]
0045EBA4  mov      edx, dword ptr [eax]
0045EBA6  call     dword ptr [edx + 0x60]
0045EBA9  push     eax
0045EBAA  push     0
0045EBAC  mov      eax, dword ptr [esi]
0045EBAE  push     eax
0045EBAF  mov      eax, dword ptr [ebx + 0x2f8]
0045EBB5  mov      edx, dword ptr [eax]
0045EBB7  call     dword ptr [edx + 0x34]
0045EBBA  push     eax
0045EBBB  call     0x4065e0
0045EBC0  mov      edx, dword ptr [edi]
0045EBC2  mov      ecx, 0x45eea4
0045EBC7  mov      eax, dword ptr [0x470598]
0045EBCC  call     0x41a5d8
0045EBD1  push     5
0045EBD3  mov      eax, dword ptr [ebx + 0x2f8]
0045EBD9  mov      edx, dword ptr [eax]
0045EBDB  call     dword ptr [edx + 0x34]
0045EBDE  push     eax
0045EBDF  call     0x4063d8
0045EBE4  mov      dword ptr [esi], eax
0045EBE6  mov      eax, dword ptr [0x470598]
0045EBEB  mov      edx, dword ptr [eax]
0045EBED  call     dword ptr [edx + 0x60]
0045EBF0  push     eax
0045EBF1  mov      eax, dword ptr [0x470598]
0045EBF6  mov      edx, dword ptr [eax]
0045EBF8  call     dword ptr [edx + 0x60]
0045EBFB  push     eax
0045EBFC  push     0
0045EBFE  mov      eax, dword ptr [esi]
0045EC00  push     eax
0045EC01  mov      eax, dword ptr [ebx + 0x2f8]
0045EC07  mov      edx, dword ptr [eax]
0045EC09  call     dword ptr [edx + 0x34]
0045EC0C  push     eax
0045EC0D  call     0x4065e0
0045EC12  mov      edx, dword ptr [edi]
0045EC14  mov      ecx, 0x45eeb4
0045EC19  mov      eax, dword ptr [ebp]
0045EC1C  call     0x41a5d8
0045EC21  push     0
0045EC23  mov      eax, dword ptr [ebx + 0x310]
0045EC29  mov      edx, dword ptr [eax]
0045EC2B  call     dword ptr [edx + 0x34]
0045EC2E  push     eax
0045EC2F  call     0x4063d8
0045EC34  mov      dword ptr [esi], eax
0045EC36  mov      eax, dword ptr [ebp]
0045EC39  mov      edx, dword ptr [eax]
0045EC3B  call     dword ptr [edx + 0x60]
0045EC3E  push     eax
0045EC3F  mov      eax, dword ptr [ebp]
0045EC42  mov      edx, dword ptr [eax]
0045EC44  call     dword ptr [edx + 0x60]
0045EC47  push     eax
0045EC48  push     0
0045EC4A  mov      eax, dword ptr [esi]
0045EC4C  push     eax
0045EC4D  mov      eax, dword ptr [ebx + 0x310]
0045EC53  mov      edx, dword ptr [eax]
0045EC55  call     dword ptr [edx + 0x34]
0045EC58  push     eax
0045EC59  call     0x4065e0
0045EC5E  mov      edx, dword ptr [edi]
0045EC60  mov      ecx, 0x45eec4
0045EC65  mov      eax, dword ptr [0x4705a0]
0045EC6A  call     0x41a5d8
0045EC6F  push     1
0045EC71  mov      eax, dword ptr [ebx + 0x310]
0045EC77  mov      edx, dword ptr [eax]
0045EC79  call     dword ptr [edx + 0x34]
0045EC7C  push     eax
0045EC7D  call     0x4063d8
0045EC82  mov      dword ptr [esi], eax
0045EC84  mov      eax, dword ptr [0x4705a0]
0045EC89  mov      edx, dword ptr [eax]
0045EC8B  call     dword ptr [edx + 0x60]
0045EC8E  push     eax
0045EC8F  mov      eax, dword ptr [0x4705a0]
0045EC94  mov      edx, dword ptr [eax]
0045EC96  call     dword ptr [edx + 0x60]
0045EC99  push     eax
0045EC9A  push     0
0045EC9C  mov      eax, dword ptr [esi]
0045EC9E  push     eax
0045EC9F  mov      eax, dword ptr [ebx + 0x310]
0045ECA5  mov      edx, dword ptr [eax]
0045ECA7  call     dword ptr [edx + 0x34]
0045ECAA  push     eax
0045ECAB  call     0x4065e0
0045ECB0  push     0
0045ECB2  mov      eax, dword ptr [ebx + 0x330]
0045ECB8  mov      edx, dword ptr [eax]
0045ECBA  call     dword ptr [edx + 0x34]
0045ECBD  push     eax
0045ECBE  call     0x4063d8
0045ECC3  mov      dword ptr [esi], eax
0045ECC5  mov      eax, dword ptr [ebp]
0045ECC8  mov      edx, dword ptr [eax]
0045ECCA  call     dword ptr [edx + 0x60]
0045ECCD  push     eax
0045ECCE  mov      eax, dword ptr [ebp]
0045ECD1  mov      edx, dword ptr [eax]
0045ECD3  call     dword ptr [edx + 0x60]
0045ECD6  push     eax
0045ECD7  push     0
0045ECD9  mov      eax, dword ptr [esi]
0045ECDB  push     eax
0045ECDC  mov      eax, dword ptr [ebx + 0x330]
0045ECE2  mov      edx, dword ptr [eax]
0045ECE4  call     dword ptr [edx + 0x34]
0045ECE7  push     eax
0045ECE8  call     0x4065e0
0045ECED  push     1
0045ECEF  mov      eax, dword ptr [ebx + 0x330]
0045ECF5  mov      edx, dword ptr [eax]
0045ECF7  call     dword ptr [edx + 0x34]
0045ECFA  push     eax
0045ECFB  call     0x4063d8
0045ED00  mov      dword ptr [esi], eax
0045ED02  mov      eax, dword ptr [0x4705a0]
0045ED07  mov      edx, dword ptr [eax]
0045ED09  call     dword ptr [edx + 0x60]
0045ED0C  push     eax
0045ED0D  mov      eax, dword ptr [0x4705a0]
0045ED12  mov      edx, dword ptr [eax]
0045ED14  call     dword ptr [edx + 0x60]
0045ED17  push     eax
0045ED18  push     0
0045ED1A  mov      eax, dword ptr [esi]
0045ED1C  push     eax
0045ED1D  mov      eax, dword ptr [ebx + 0x330]
0045ED23  mov      edx, dword ptr [eax]
0045ED25  call     dword ptr [edx + 0x34]
0045ED28  push     eax
0045ED29  call     0x4065e0
0045ED2E  mov      dword ptr [0x470524], 5
0045ED38  mov      dword ptr [0x470518], 0x46
0045ED42  xor      eax, eax
0045ED44  mov      dword ptr [0x470514], eax
0045ED49  xor      eax, eax
0045ED4B  mov      dword ptr [0x470510], eax
0045ED50  mov      byte ptr [0x4705ac], 0
0045ED57  push     0
0045ED59  lea      eax, [esp + 4]
0045ED5D  push     eax
0045ED5E  xor      ecx, ecx
0045ED60  xor      edx, edx
0045ED62  xor      eax, eax
0045ED64  call     0x40c6e8
0045ED69  mov      esi, esp
0045ED6B  mov      edi, 0x470540
0045ED70  mov      ecx, 4
0045ED75  rep movsd dword ptr es:[edi], dword ptr [esi]
0045ED77  mov      eax, dword ptr [ebx + 0x340]
0045ED7D  mov      eax, dword ptr [eax + 0x28]
0045ED80  call     0x458cc8
0045ED85  mov      edx, dword ptr [ebx + 0x340]
0045ED8B  mov      edx, dword ptr [edx + 0x28]
0045ED8E  mov      eax, dword ptr [ebx + 0x2f4]
0045ED94  lea      esi, [edx + 0x420]
0045ED9A  lea      edi, [eax + 0x2bc]
0045EDA0  mov      ecx, 0x100
0045EDA5  rep movsd dword ptr es:[edi], dword ptr [esi]
0045EDA7  mov      edx, dword ptr [ebx + 0x340]
0045EDAD  mov      edx, dword ptr [edx + 0x28]
0045EDB0  lea      esi, [edx + 0x420]
0045EDB6  lea      edi, [eax + 0x6bc]
0045EDBC  mov      ecx, 0x100
0045EDC1  rep movsd dword ptr es:[edi], dword ptr [esi]
0045EDC3  call     0x457d90
0045EDC8  mov      eax, dword ptr [ebx + 0x2f4]
0045EDCE  call     0x456e78
0045EDD3  mov      eax, ebx
0045EDD5  call     0x444384
0045EDDA  xor      edx, edx
0045EDDC  mov      eax, dword ptr [ebx + 0x2f4]
0045EDE2  call     0x423518
0045EDE7  mov      eax, ebx
0045EDE9  call     0x444358
0045EDEE  mov      eax, dword ptr [ebx + 0x2f4]
0045EDF4  call     0x4571b8
0045EDF9  mov      edx, 0x258
0045EDFE  mov      eax, dword ptr [ebx + 0x2f4]
0045EE04  call     0x457c1c
0045EE09  mov      edx, 0x320
0045EE0E  mov      eax, dword ptr [ebx + 0x2f4]
0045EE14  call     0x457c5c
0045EE19  mov      eax, dword ptr [ebx + 0x2f4]
0045EE1F  call     0x457104
0045EE24  sar      eax, 1
0045EE26  jns      0x45ee2b
0045EE28  adc      eax, 0
0045EE2B  mov      dword ptr [0x47051c], eax
0045EE30  mov      eax, dword ptr [ebx + 0x2f4]
0045EE36  call     0x4570a0
0045EE3B  sar      eax, 1
0045EE3D  jns      0x45ee42
0045EE3F  adc      eax, 0
0045EE42  mov      dword ptr [0x470520], eax
0045EE47  mov      eax, ebx
0045EE49  call     0x462468
0045EE4E  add      esp, 0x10
0045EE51  pop      ebp
0045EE52  pop      edi
0045EE53  pop      esi
0045EE54  pop      ebx
0045EE55  ret      
0045EE56  add      byte ptr [eax], al

==============================================================================
FormClose @ 0x0045eec8
==============================================================================
0045EEC8  mov      eax, dword ptr [0x4704b0]
0045EECD  call     0x402db0
0045EED2  mov      eax, dword ptr [0x47058c]
0045EED7  call     0x402db0
0045EEDC  mov      eax, dword ptr [0x470590]
0045EEE1  call     0x402db0
0045EEE6  mov      eax, dword ptr [0x470594]
0045EEEB  call     0x402db0
0045EEF0  mov      eax, dword ptr [0x470598]
0045EEF5  call     0x402db0
0045EEFA  mov      eax, dword ptr [0x47059c]
0045EEFF  call     0x402db0
0045EF04  mov      eax, dword ptr [0x4705a0]
0045EF09  call     0x402db0
0045EF0E  mov      eax, dword ptr [0x4705a4]
0045EF13  call     0x402db0
0045EF18  mov      eax, dword ptr [0x4705a8]
0045EF1D  call     0x402db0
0045EF22  ret      
0045EF23  nop      

==============================================================================
N1Click @ 0x0045ef24
==============================================================================
0045EF24  push     ebx
0045EF25  mov      ebx, eax
0045EF27  mov      byte ptr [0x4705ac], 1
0045EF2E  mov      eax, ebx
0045EF30  call     0x45d8c8
0045EF35  mov      byte ptr [0x46cc38], 0
0045EF3C  xor      edx, edx
0045EF3E  mov      eax, dword ptr [ebx + 0x374]
0045EF44  call     0x423218
0045EF49  mov      eax, dword ptr [ebx + 0x350]
0045EF4F  mov      eax, dword ptr [eax + 0x28]
0045EF52  call     0x459618
0045EF57  pop      ebx
0045EF58  ret      
0045EF59  lea      eax, [eax]

==============================================================================
N2Click @ 0x0045ef5c
==============================================================================
0045EF5C  push     ebx
0045EF5D  mov      ebx, eax
0045EF5F  mov      byte ptr [0x4705ac], 2
0045EF66  mov      eax, ebx
0045EF68  call     0x45d8c8
0045EF6D  mov      byte ptr [0x46cc38], 0
0045EF74  xor      edx, edx
0045EF76  mov      eax, dword ptr [ebx + 0x374]
0045EF7C  call     0x423218
0045EF81  mov      eax, dword ptr [ebx + 0x350]
0045EF87  mov      eax, dword ptr [eax + 0x28]
0045EF8A  call     0x459618
0045EF8F  pop      ebx
0045EF90  ret      
0045EF91  lea      eax, [eax]

==============================================================================
N3Click @ 0x0045ef94
==============================================================================
0045EF94  push     ebx
0045EF95  mov      ebx, eax
0045EF97  mov      byte ptr [0x4705ac], 3
0045EF9E  mov      eax, ebx
0045EFA0  call     0x45d8c8
0045EFA5  mov      byte ptr [0x46cc38], 0
0045EFAC  xor      edx, edx
0045EFAE  mov      eax, dword ptr [ebx + 0x374]
0045EFB4  call     0x423218
0045EFB9  mov      eax, dword ptr [ebx + 0x350]
0045EFBF  mov      eax, dword ptr [eax + 0x28]
0045EFC2  call     0x459618
0045EFC7  pop      ebx
0045EFC8  ret      
0045EFC9  lea      eax, [eax]

==============================================================================
N4Click @ 0x0045efcc
==============================================================================
0045EFCC  push     ebx
0045EFCD  mov      ebx, eax
0045EFCF  xor      eax, eax
0045EFD1  mov      dword ptr [0x470504], eax
0045EFD6  mov      byte ptr [0x4705ac], 4
0045EFDD  mov      eax, ebx
0045EFDF  call     0x45d8c8
0045EFE4  mov      byte ptr [0x46cc38], 0
0045EFEB  xor      edx, edx
0045EFED  mov      eax, dword ptr [ebx + 0x374]
0045EFF3  call     0x423218
0045EFF8  mov      eax, dword ptr [ebx + 0x350]
0045EFFE  mov      eax, dword ptr [eax + 0x28]
0045F001  call     0x459618
0045F006  pop      ebx
0045F007  ret      

==============================================================================
N11Click @ 0x0045f008
==============================================================================
0045F008  cmp      byte ptr [0x4705ac], 4
0045F00F  je       0x45f018
0045F011  add      dword ptr [0x470524], 2
0045F018  ret      
0045F019  lea      eax, [eax]

==============================================================================
N12Click @ 0x0045f01c
==============================================================================
0045F01C  cmp      byte ptr [0x4705ac], 4
0045F023  je       0x45f034
0045F025  cmp      dword ptr [0x470524], 0
0045F02C  jle      0x45f034
0045F02E  dec      dword ptr [0x470524]
0045F034  ret      
0045F035  lea      eax, [eax]

==============================================================================
DXDrawFinalize @ 0x0045f038
==============================================================================
0045F038  push     ebx
0045F039  mov      ebx, eax
0045F03B  lea      eax, [ebx + 0x3cc]
0045F041  call     0x405020
0045F046  lea      eax, [ebx + 0x3bc]
0045F04C  call     0x405020
0045F051  lea      eax, [ebx + 0x3c0]
0045F057  call     0x405020
0045F05C  xor      edx, edx
0045F05E  mov      eax, dword ptr [ebx + 0x33c]
0045F064  call     0x444660
0045F069  mov      dl, 1
0045F06B  mov      eax, dword ptr [ebx + 0x394]
0045F071  call     0x423218
0045F076  pop      ebx
0045F077  ret      

==============================================================================
DXTimerTimer @ 0x0045f078
==============================================================================
0045F078  push     ebx
0045F079  push     esi
0045F07A  push     edi
0045F07B  mov      ebx, eax
0045F07D  mov      edi, 0x470570
0045F082  mov      eax, dword ptr [ebx + 0x2f4]
0045F088  call     0x45702c
0045F08D  test     al, al
0045F08F  je       0x45f64b
0045F095  cmp      byte ptr [0x46cc48], 0
0045F09C  je       0x45f0ec
0045F09E  cmp      byte ptr [0x46cc44], 0
0045F0A5  je       0x45f0ae
0045F0A7  mov      eax, ebx
0045F0A9  call     0x45d248
0045F0AE  mov      edx, 0x10
0045F0B3  mov      eax, dword ptr [ebx + 0x350]
0045F0B9  call     0x459f50
0045F0BE  mov      eax, dword ptr [ebx + 0x2f4]
0045F0C4  mov      eax, dword ptr [eax + 0x268]
0045F0CA  xor      edx, edx
0045F0CC  call     0x452fd0
0045F0D1  mov      eax, dword ptr [ebx + 0x350]
0045F0D7  call     0x459f34
0045F0DC  mov      eax, dword ptr [ebx + 0x2f4]
0045F0E2  call     0x456ffc
0045F0E7  jmp      0x45f64b
0045F0EC  mov      eax, dword ptr [ebx + 0x2f4]
0045F0F2  mov      eax, dword ptr [eax + 0x268]
0045F0F8  mov      edx, dword ptr [0x470584]
0045F0FE  call     0x45231c
0045F103  mov      dword ptr [0x470500], eax
0045F108  mov      eax, dword ptr [ebx + 0x2f4]
0045F10E  mov      eax, dword ptr [eax + 0x268]
0045F114  mov      edx, dword ptr [0x470500]
0045F11A  call     0x452fd0
0045F11F  cmp      byte ptr [0x4704e1], 0
0045F126  je       0x45f14b
0045F128  or       edx, 0xffffffff
0045F12B  mov      eax, dword ptr [ebx + 0x2f4]
0045F131  call     0x423518
0045F136  mov      byte ptr [0x4704e7], 0
0045F13D  xor      eax, eax
0045F13F  mov      dword ptr [0x47052c], eax
0045F144  xor      eax, eax
0045F146  mov      dword ptr [0x470528], eax
0045F14B  cmp      byte ptr [0x4704e2], 0
0045F152  je       0x45f17d
0045F154  mov      byte ptr [0x4704e8], 0
0045F15B  xor      eax, eax
0045F15D  mov      dword ptr [0x470528], eax
0045F162  mov      byte ptr [0x4704de], 1
0045F169  mov      byte ptr [0x4704e3], 1
0045F170  xor      edx, edx
0045F172  mov      eax, dword ptr [ebx + 0x2f4]
0045F178  call     0x423518
0045F17D  cmp      byte ptr [0x46cc44], 0
0045F184  je       0x45f18d
0045F186  mov      eax, ebx
0045F188  call     0x461e60
0045F18D  mov      al, byte ptr [0x4704e1]
0045F192  or       al, byte ptr [0x4704e2]
0045F198  je       0x45f1a1
0045F19A  mov      eax, ebx
0045F19C  call     0x45d248
0045F1A1  cmp      byte ptr [0x46cc38], 0
0045F1A8  je       0x45f1b9
0045F1AA  xor      edx, edx
0045F1AC  mov      eax, dword ptr [ebx + 0x360]
0045F1B2  call     0x4234b4
0045F1B7  jmp      0x45f1e2
0045F1B9  cmp      byte ptr [0x4704e9], 0
0045F1C0  je       0x45f1d1
0045F1C2  xor      edx, edx
0045F1C4  mov      eax, dword ptr [ebx + 0x360]
0045F1CA  call     0x4234b4
0045F1CF  jmp      0x45f1e2
0045F1D1  mov      edx, dword ptr [0x470584]
0045F1D7  mov      eax, dword ptr [ebx + 0x360]
0045F1DD  call     0x4234b4
0045F1E2  cmp      byte ptr [0x4704f5], 0
0045F1E9  je       0x45f220
0045F1EB  mov      edx, 0x10
0045F1F0  mov      eax, dword ptr [ebx + 0x350]
0045F1F6  call     0x459f50
0045F1FB  mov      eax, dword ptr [ebx + 0x2f4]
0045F201  mov      eax, dword ptr [eax + 0x268]
0045F207  xor      edx, edx
0045F209  call     0x452fd0
0045F20E  mov      eax, dword ptr [ebx + 0x350]
0045F214  call     0x459f34
0045F219  mov      eax, ebx
0045F21B  call     0x4614b4
0045F220  cmp      byte ptr [0x4704e9], 0
0045F227  je       0x45f257
0045F229  mov      edx, 0x10
0045F22E  mov      eax, dword ptr [ebx + 0x350]
0045F234  call     0x459f50
0045F239  mov      eax, dword ptr [ebx + 0x2f4]
0045F23F  mov      eax, dword ptr [eax + 0x268]
0045F245  xor      edx, edx
0045F247  call     0x452fd0
0045F24C  mov      eax, dword ptr [ebx + 0x350]
0045F252  call     0x459f34
0045F257  cmp      byte ptr [0x46cc38], 0
0045F25E  je       0x45f295
0045F260  mov      edx, 0x10
0045F265  mov      eax, dword ptr [ebx + 0x350]
0045F26B  call     0x459f50
0045F270  mov      eax, dword ptr [ebx + 0x2f4]
0045F276  mov      eax, dword ptr [eax + 0x268]
0045F27C  xor      edx, edx
0045F27E  call     0x452fd0
0045F283  mov      eax, dword ptr [ebx + 0x350]
0045F289  call     0x459f34
0045F28E  mov      eax, ebx
0045F290  call     0x468ac0
0045F295  cmp      byte ptr [0x4704e4], 0
0045F29C  je       0x45f2a5
0045F29E  mov      eax, ebx
0045F2A0  call     0x468678
0045F2A5  cmp      byte ptr [0x4704e5], 0
0045F2AC  je       0x45f2b5
0045F2AE  mov      eax, ebx
0045F2B0  call     0x468230
0045F2B5  cmp      byte ptr [0x4704e6], 0
0045F2BC  je       0x45f2c5
0045F2BE  mov      eax, ebx
0045F2C0  call     0x467be0
0045F2C5  cmp      byte ptr [0x4704e7], 0
0045F2CC  je       0x45f2d5
0045F2CE  mov      eax, ebx
0045F2D0  call     0x467838
0045F2D5  cmp      byte ptr [0x4704e8], 0
0045F2DC  je       0x45f2e5
0045F2DE  mov      eax, ebx
0045F2E0  call     0x467464
0045F2E5  cmp      byte ptr [0x4704e9], 0
0045F2EC  je       0x45f2f5
0045F2EE  mov      eax, ebx
0045F2F0  call     0x466848
0045F2F5  cmp      byte ptr [0x4704f1], 0
0045F2FC  je       0x45f320
0045F2FE  mov      edx, 0x10
0045F303  mov      eax, dword ptr [ebx + 0x350]
0045F309  call     0x459f50
0045F30E  mov      eax, dword ptr [ebx + 0x350]
0045F314  call     0x459f34
0045F319  mov      eax, ebx
0045F31B  call     0x4605b4
0045F320  cmp      byte ptr [0x4704f2], 0
0045F327  je       0x45f330
0045F329  mov      eax, ebx
0045F32B  call     0x460844
0045F330  cmp      byte ptr [0x4704f3], 0
0045F337  je       0x45f35b
0045F339  mov      edx, 0x10
0045F33E  mov      eax, dword ptr [ebx + 0x350]
0045F344  call     0x459f50
0045F349  mov      eax, dword ptr [ebx + 0x350]
0045F34F  call     0x459f34
0045F354  mov      eax, ebx
0045F356  call     0x460c88
0045F35B  cmp      byte ptr [0x4704f4], 0
0045F362  je       0x45f386
0045F364  mov      edx, 0x10
0045F369  mov      eax, dword ptr [ebx + 0x350]
0045F36F  call     0x459f50
0045F374  mov      eax, dword ptr [ebx + 0x350]
0045F37A  call     0x459f34
0045F37F  mov      eax, ebx
0045F381  call     0x460fd0
0045F386  cmp      byte ptr [0x4705ac], 0
0045F38D  je       0x45f39d
0045F38F  mov      eax, ebx
0045F391  call     0x461ae8
0045F396  mov      eax, ebx
0045F398  call     0x461db8
0045F39D  mov      eax, dword ptr [ebx + 0x2f4]
0045F3A3  mov      eax, dword ptr [eax + 0x268]
0045F3A9  call     0x453000
0045F3AE  mov      esi, eax
0045F3B0  mov      edx, 6
0045F3B5  mov      eax, dword ptr [esi + 0xc]
0045F3B8  call     0x415200
0045F3BD  mov      edx, 2
0045F3C2  mov      eax, dword ptr [esi + 0x10]
0045F3C5  call     0x415558
0045F3CA  mov      edx, 0xffffff
0045F3CF  mov      eax, dword ptr [esi + 0x10]
0045F3D2  call     0x41544c
0045F3D7  mov      edx, 0xffffff
0045F3DC  mov      eax, dword ptr [esi + 0xc]
0045F3DF  call     0x414f6c
0045F3E4  mov      dl, 1
0045F3E6  mov      eax, dword ptr [esi + 0x14]
0045F3E9  call     0x41584c
0045F3EE  mov      edx, 0xff920d
0045F3F3  mov      eax, dword ptr [esi + 0x14]
0045F3F6  call     0x415730
0045F3FB  cmp      byte ptr [0x4704ec], 0
0045F402  jne      0x45f422
0045F404  cmp      dword ptr [edi + 0xc], 0x14
0045F408  jl       0x45f40e
0045F40A  sub      dword ptr [edi + 0xc], 0x14
0045F40E  mov      eax, dword ptr [edi + 8]
0045F411  push     eax
0045F412  mov      eax, dword ptr [edi + 0xc]
0045F415  push     eax
0045F416  mov      ecx, dword ptr [edi + 4]
0045F419  mov      edx, dword ptr [edi]
0045F41B  mov      eax, esi
0045F41D  call     0x415c1c
0045F422  cmp      byte ptr [0x4704ec], 0
0045F429  je       0x45f639
0045F42F  cmp      dword ptr [edi + 0xc], 0x190
0045F436  jge      0x45f43c
0045F438  add      dword ptr [edi + 0xc], 0x14
0045F43C  mov      eax, dword ptr [edi + 8]
0045F43F  push     eax
0045F440  mov      eax, dword ptr [edi + 0xc]
0045F443  push     eax
0045F444  mov      ecx, dword ptr [edi + 4]
0045F447  mov      edx, dword ptr [edi]
0045F449  mov      eax, esi
0045F44B  call     0x415c1c
0045F450  mov      dl, byte ptr [0x45f650]
0045F456  mov      eax, dword ptr [esi + 0xc]
0045F459  call     0x41522c
0045F45E  cmp      dword ptr [edi + 0xc], 0x190
0045F465  jne      0x45f639
0045F46B  push     0x45f65c
0045F470  mov      ecx, 0xf
0045F475  mov      edx, 0x276
0045F47A  mov      eax, esi
0045F47C  call     0x415d1c
0045F481  push     0x45f678
0045F486  mov      ecx, 0x28
0045F48B  mov      edx, 0x276
0045F490  mov      eax, esi
0045F492  call     0x415d1c
0045F497  push     0x45f698
0045F49C  mov      ecx, 0x37
0045F4A1  mov      edx, 0x276
0045F4A6  mov      eax, esi
0045F4A8  call     0x415d1c
0045F4AD  push     0x45f6bc
0045F4B2  mov      ecx, 0x50
0045F4B7  mov      edx, 0x276
0045F4BC  mov      eax, esi
0045F4BE  call     0x415d1c
0045F4C3  push     0x45f6d8
0045F4C8  mov      ecx, 0x5f
0045F4CD  mov      edx, 0x276
0045F4D2  mov      eax, esi
0045F4D4  call     0x415d1c
0045F4D9  push     0x45f6f4
0045F4DE  mov      ecx, 0x78
0045F4E3  mov      edx, 0x276
0045F4E8  mov      eax, esi
0045F4EA  call     0x415d1c
0045F4EF  push     0x45f714
0045F4F4  mov      ecx, 0x87
0045F4F9  mov      edx, 0x276
0045F4FE  mov      eax, esi
0045F500  call     0x415d1c
0045F505  push     0x45f734
0045F50A  mov      ecx, 0x96
0045F50F  mov      edx, 0x276
0045F514  mov      eax, esi
0045F516  call     0x415d1c
0045F51B  push     0x45f758
0045F520  mov      ecx, 0xaf
0045F525  mov      edx, 0x276
0045F52A  mov      eax, esi
0045F52C  call     0x415d1c
0045F531  push     0x45f780
0045F536  mov      ecx, 0xbe
0045F53B  mov      edx, 0x276
0045F540  mov      eax, esi
0045F542  call     0x415d1c
0045F547  push     0x45f7a4
0045F54C  mov      ecx, 0xcd
0045F551  mov      edx, 0x276
0045F556  mov      eax, esi
0045F558  call     0x415d1c
0045F55D  push     0x45f7c8
0045F562  mov      ecx, 0xdc
0045F567  mov      edx, 0x276
0045F56C  mov      eax, esi
0045F56E  call     0x415d1c
0045F573  push     0x45f7ec
0045F578  mov      ecx, 0xf0
0045F57D  mov      edx, 0x276
0045F582  mov      eax, esi
0045F584  call     0x415d1c
0045F589  push     0x45f80c
0045F58E  mov      ecx, 0xff
0045F593  mov      edx, 0x276
0045F598  mov      eax, esi
0045F59A  call     0x415d1c
0045F59F  push     0x45f82c
0045F5A4  mov      ecx, 0x113
0045F5A9  mov      edx, 0x276
0045F5AE  mov      eax, esi
0045F5B0  call     0x415d1c
0045F5B5  push     0x45f848
0045F5BA  mov      ecx, 0x122
0045F5BF  mov      edx, 0x276
0045F5C4  mov      eax, esi
0045F5C6  call     0x415d1c
0045F5CB  push     0x45f864
0045F5D0  mov      ecx, 0x131
0045F5D5  mov      edx, 0x276
0045F5DA  mov      eax, esi
0045F5DC  call     0x415d1c
0045F5E1  push     0x45f880
0045F5E6  mov      ecx, 0x140
0045F5EB  mov      edx, 0x276
0045F5F0  mov      eax, esi
0045F5F2  call     0x415d1c
0045F5F7  push     0x45f8a0
0045F5FC  mov      ecx, 0x154
0045F601  mov      edx, 0x276
0045F606  mov      eax, esi
0045F608  call     0x415d1c
0045F60D  push     0x45f8c4
0045F612  mov      ecx, 0x168
0045F617  mov      edx, 0x276
0045F61C  mov      eax, esi
0045F61E  call     0x415d1c
0045F623  push     0x45f8e0
0045F628  mov      ecx, 0x17c
0045F62D  mov      edx, 0x276
0045F632  mov      eax, esi
0045F634  call     0x415d1c
0045F639  mov      eax, esi
0045F63B  call     0x451b34
0045F640  mov      eax, dword ptr [ebx + 0x2f4]
0045F646  call     0x456ffc
0045F64B  pop      edi
0045F64C  pop      esi
0045F64D  pop      ebx
0045F64E  ret      
0045F64F  add      byte ptr [eax], al
0045F651  add      byte ptr [eax], al
0045F653  add      bh, bh

==============================================================================
N5Click @ 0x0045f8fc
==============================================================================
0045F8FC  push     ebx
0045F8FD  push     esi
0045F8FE  push     edi
0045F8FF  add      esp, -8
0045F902  mov      ebx, 0x470530
0045F907  mov      edi, 0x4705e8
0045F90C  mov      eax, dword ptr [ebx + 0xc]
0045F90F  sub      eax, dword ptr [ebx + 4]
0045F912  cmp      eax, 0x12c
0045F917  jg       0x45faba
0045F91D  sub      dword ptr [ebx], 6
0045F920  add      dword ptr [ebx + 8], 6
0045F924  sub      dword ptr [ebx + 4], 6
0045F928  add      dword ptr [ebx + 0xc], 6
0045F92C  push     edi
0045F92D  mov      esi, ebx
0045F92F  mov      edi, 0x470540
0045F934  mov      ecx, 4
0045F939  rep movsd dword ptr es:[edi], dword ptr [esi]
0045F93B  pop      edi
0045F93C  mov      ecx, esp
0045F93E  mov      eax, dword ptr [ebx]
0045F940  add      eax, dword ptr [ebx + 8]
0045F943  sar      eax, 1
0045F945  jns      0x45f94a
0045F947  adc      eax, 0
0045F94A  mov      edx, dword ptr [ebx + 4]
0045F94D  call     0x40c6d0
0045F952  mov      eax, dword ptr [esp]
0045F955  mov      dword ptr [0x4705b8], eax
0045F95B  mov      eax, dword ptr [esp + 4]
0045F95F  mov      dword ptr [0x4705bc], eax
0045F965  mov      ecx, esp
0045F967  mov      edx, dword ptr [ebx + 0xc]
0045F96A  mov      eax, dword ptr [ebx + 8]
0045F96D  call     0x40c6d0
0045F972  mov      eax, dword ptr [esp]
0045F975  mov      dword ptr [0x4705c0], eax
0045F97B  mov      eax, dword ptr [esp + 4]
0045F97F  mov      dword ptr [0x4705c4], eax
0045F985  mov      ecx, esp
0045F987  mov      edx, dword ptr [ebx + 0xc]
0045F98A  mov      eax, dword ptr [ebx]
0045F98C  call     0x40c6d0
0045F991  mov      eax, dword ptr [esp]
0045F994  mov      dword ptr [0x4705c8], eax
0045F99A  mov      eax, dword ptr [esp + 4]
0045F99E  mov      dword ptr [0x4705cc], eax
0045F9A4  push     edi
0045F9A5  mov      esi, 0x4705b8
0045F9AA  mov      edi, 0x4705d0
0045F9AF  mov      ecx, 6
0045F9B4  rep movsd dword ptr es:[edi], dword ptr [esi]
0045F9B6  pop      edi
0045F9B7  mov      ecx, esp
0045F9B9  mov      eax, dword ptr [ebx]
0045F9BB  add      eax, dword ptr [ebx + 8]
0045F9BE  sar      eax, 1
0045F9C0  jns      0x45f9c5
0045F9C2  adc      eax, 0
0045F9C5  mov      edx, dword ptr [ebx + 4]
0045F9C8  call     0x40c6d0
0045F9CD  mov      eax, dword ptr [esp]
0045F9D0  mov      dword ptr [edi], eax
0045F9D2  mov      eax, dword ptr [esp + 4]
0045F9D6  mov      dword ptr [edi + 4], eax
0045F9D9  mov      ecx, esp
0045F9DB  mov      edx, dword ptr [ebx + 0xc]
0045F9DE  mov      esi, dword ptr [ebx + 4]
0045F9E1  sub      edx, esi
0045F9E3  test     edx, edx
0045F9E5  jns      0x45f9ea
0045F9E7  add      edx, 3
0045F9EA  sar      edx, 2
0045F9ED  add      edx, esi
0045F9EF  mov      eax, dword ptr [ebx + 8]
0045F9F2  call     0x40c6d0
0045F9F7  mov      eax, dword ptr [esp]
0045F9FA  mov      dword ptr [edi + 8], eax
0045F9FD  mov      eax, dword ptr [esp + 4]
0045FA01  mov      dword ptr [edi + 0xc], eax
0045FA04  mov      ecx, esp
0045FA06  mov      eax, dword ptr [ebx + 0xc]
0045FA09  mov      esi, dword ptr [ebx + 4]
0045FA0C  sub      eax, esi
0045FA0E  test     eax, eax
0045FA10  jns      0x45fa15
0045FA12  add      eax, 3
0045FA15  sar      eax, 2
0045FA18  lea      edx, [eax + eax*2]
0045FA1B  add      edx, esi
0045FA1D  mov      eax, dword ptr [ebx + 8]
0045FA20  call     0x40c6d0
0045FA25  mov      eax, dword ptr [esp]
0045FA28  mov      dword ptr [edi + 0x10], eax
0045FA2B  mov      eax, dword ptr [esp + 4]
0045FA2F  mov      dword ptr [edi + 0x14], eax
0045FA32  mov      ecx, esp
0045FA34  mov      eax, dword ptr [ebx]
0045FA36  add      eax, dword ptr [ebx + 8]
0045FA39  sar      eax, 1
0045FA3B  jns      0x45fa40
0045FA3D  adc      eax, 0
0045FA40  mov      edx, dword ptr [ebx + 0xc]
0045FA43  call     0x40c6d0
0045FA48  mov      eax, dword ptr [esp]
0045FA4B  mov      dword ptr [edi + 0x18], eax
0045FA4E  mov      eax, dword ptr [esp + 4]
0045FA52  mov      dword ptr [edi + 0x1c], eax
0045FA55  mov      ecx, esp
0045FA57  mov      eax, dword ptr [ebx + 0xc]
0045FA5A  mov      esi, dword ptr [ebx + 4]
0045FA5D  sub      eax, esi
0045FA5F  test     eax, eax
0045FA61  jns      0x45fa66
0045FA63  add      eax, 3
0045FA66  sar      eax, 2
0045FA69  lea      edx, [eax + eax*2]
0045FA6C  add      edx, esi
0045FA6E  mov      eax, dword ptr [ebx]
0045FA70  call     0x40c6d0
0045FA75  mov      eax, dword ptr [esp]
0045FA78  mov      dword ptr [edi + 0x20], eax
0045FA7B  mov      eax, dword ptr [esp + 4]
0045FA7F  mov      dword ptr [edi + 0x24], eax
0045FA82  mov      ecx, esp
0045FA84  mov      edx, dword ptr [ebx + 0xc]
0045FA87  mov      esi, dword ptr [ebx + 4]
0045FA8A  sub      edx, esi
0045FA8C  test     edx, edx
0045FA8E  jns      0x45fa93
0045FA90  add      edx, 3
0045FA93  sar      edx, 2
0045FA96  add      edx, esi
0045FA98  mov      eax, dword ptr [ebx]
0045FA9A  call     0x40c6d0
0045FA9F  mov      eax, dword ptr [esp]
0045FAA2  mov      dword ptr [edi + 0x28], eax
0045FAA5  mov      eax, dword ptr [esp + 4]
0045FAA9  mov      dword ptr [edi + 0x2c], eax
0045FAAC  mov      esi, edi
0045FAAE  mov      edi, 0x470618
0045FAB3  mov      ecx, 0xc
0045FAB8  rep movsd dword ptr es:[edi], dword ptr [esi]
0045FABA  pop      ecx
0045FABB  pop      edx
0045FABC  pop      edi
0045FABD  pop      esi
0045FABE  pop      ebx
0045FABF  ret      

==============================================================================
N6Click @ 0x0045fac0
==============================================================================
0045FAC0  push     ebx
0045FAC1  push     esi
0045FAC2  push     edi
0045FAC3  add      esp, -8
0045FAC6  mov      ebx, 0x470530
0045FACB  mov      edi, 0x4705e8
0045FAD0  mov      eax, dword ptr [ebx + 0xc]
0045FAD3  sub      eax, dword ptr [ebx + 4]
0045FAD6  cmp      eax, 0x1e
0045FAD9  jl       0x45fc7c
0045FADF  add      dword ptr [ebx], 6
0045FAE2  sub      dword ptr [ebx + 8], 6
0045FAE6  add      dword ptr [ebx + 4], 6
0045FAEA  sub      dword ptr [ebx + 0xc], 6
0045FAEE  push     edi
0045FAEF  mov      esi, ebx
0045FAF1  mov      edi, 0x470540
0045FAF6  mov      ecx, 4
0045FAFB  rep movsd dword ptr es:[edi], dword ptr [esi]
0045FAFD  pop      edi
0045FAFE  mov      ecx, esp
0045FB00  mov      eax, dword ptr [ebx]
0045FB02  add      eax, dword ptr [ebx + 8]
0045FB05  sar      eax, 1
0045FB07  jns      0x45fb0c
0045FB09  adc      eax, 0
0045FB0C  mov      edx, dword ptr [ebx + 4]
0045FB0F  call     0x40c6d0
0045FB14  mov      eax, dword ptr [esp]
0045FB17  mov      dword ptr [0x4705b8], eax
0045FB1D  mov      eax, dword ptr [esp + 4]
0045FB21  mov      dword ptr [0x4705bc], eax
0045FB27  mov      ecx, esp
0045FB29  mov      edx, dword ptr [ebx + 0xc]
0045FB2C  mov      eax, dword ptr [ebx + 8]
0045FB2F  call     0x40c6d0
0045FB34  mov      eax, dword ptr [esp]
0045FB37  mov      dword ptr [0x4705c0], eax
0045FB3D  mov      eax, dword ptr [esp + 4]
0045FB41  mov      dword ptr [0x4705c4], eax
0045FB47  mov      ecx, esp
0045FB49  mov      edx, dword ptr [ebx + 0xc]
0045FB4C  mov      eax, dword ptr [ebx]
0045FB4E  call     0x40c6d0
0045FB53  mov      eax, dword ptr [esp]
0045FB56  mov      dword ptr [0x4705c8], eax
0045FB5C  mov      eax, dword ptr [esp + 4]
0045FB60  mov      dword ptr [0x4705cc], eax
0045FB66  push     edi
0045FB67  mov      esi, 0x4705b8
0045FB6C  mov      edi, 0x4705d0
0045FB71  mov      ecx, 6
0045FB76  rep movsd dword ptr es:[edi], dword ptr [esi]
0045FB78  pop      edi
0045FB79  mov      ecx, esp
0045FB7B  mov      eax, dword ptr [ebx]
0045FB7D  add      eax, dword ptr [ebx + 8]
0045FB80  sar      eax, 1
0045FB82  jns      0x45fb87
0045FB84  adc      eax, 0
0045FB87  mov      edx, dword ptr [ebx + 4]
0045FB8A  call     0x40c6d0
0045FB8F  mov      eax, dword ptr [esp]
0045FB92  mov      dword ptr [edi], eax
0045FB94  mov      eax, dword ptr [esp + 4]
0045FB98  mov      dword ptr [edi + 4], eax
0045FB9B  mov      ecx, esp
0045FB9D  mov      edx, dword ptr [ebx + 0xc]
0045FBA0  mov      esi, dword ptr [ebx + 4]
0045FBA3  sub      edx, esi
0045FBA5  test     edx, edx
0045FBA7  jns      0x45fbac
0045FBA9  add      edx, 3
0045FBAC  sar      edx, 2
0045FBAF  add      edx, esi
0045FBB1  mov      eax, dword ptr [ebx + 8]
0045FBB4  call     0x40c6d0
0045FBB9  mov      eax, dword ptr [esp]
0045FBBC  mov      dword ptr [edi + 8], eax
0045FBBF  mov      eax, dword ptr [esp + 4]
0045FBC3  mov      dword ptr [edi + 0xc], eax
0045FBC6  mov      ecx, esp
0045FBC8  mov      eax, dword ptr [ebx + 0xc]
0045FBCB  mov      esi, dword ptr [ebx + 4]
0045FBCE  sub      eax, esi
0045FBD0  test     eax, eax
0045FBD2  jns      0x45fbd7
0045FBD4  add      eax, 3
0045FBD7  sar      eax, 2
0045FBDA  lea      edx, [eax + eax*2]
0045FBDD  add      edx, esi
0045FBDF  mov      eax, dword ptr [ebx + 8]
0045FBE2  call     0x40c6d0
0045FBE7  mov      eax, dword ptr [esp]
0045FBEA  mov      dword ptr [edi + 0x10], eax
0045FBED  mov      eax, dword ptr [esp + 4]
0045FBF1  mov      dword ptr [edi + 0x14], eax
0045FBF4  mov      ecx, esp
0045FBF6  mov      eax, dword ptr [ebx]
0045FBF8  add      eax, dword ptr [ebx + 8]
0045FBFB  sar      eax, 1
0045FBFD  jns      0x45fc02
0045FBFF  adc      eax, 0
0045FC02  mov      edx, dword ptr [ebx + 0xc]
0045FC05  call     0x40c6d0
0045FC0A  mov      eax, dword ptr [esp]
0045FC0D  mov      dword ptr [edi + 0x18], eax
0045FC10  mov      eax, dword ptr [esp + 4]
0045FC14  mov      dword ptr [edi + 0x1c], eax
0045FC17  mov      ecx, esp
0045FC19  mov      eax, dword ptr [ebx + 0xc]
0045FC1C  mov      esi, dword ptr [ebx + 4]
0045FC1F  sub      eax, esi
0045FC21  test     eax, eax
0045FC23  jns      0x45fc28
0045FC25  add      eax, 3
0045FC28  sar      eax, 2
0045FC2B  lea      edx, [eax + eax*2]
0045FC2E  add      edx, esi
0045FC30  mov      eax, dword ptr [ebx]
0045FC32  call     0x40c6d0
0045FC37  mov      eax, dword ptr [esp]
0045FC3A  mov      dword ptr [edi + 0x20], eax
0045FC3D  mov      eax, dword ptr [esp + 4]
0045FC41  mov      dword ptr [edi + 0x24], eax
0045FC44  mov      ecx, esp
0045FC46  mov      edx, dword ptr [ebx + 0xc]
0045FC49  mov      esi, dword ptr [ebx + 4]
0045FC4C  sub      edx, esi
0045FC4E  test     edx, edx
0045FC50  jns      0x45fc55
0045FC52  add      edx, 3
0045FC55  sar      edx, 2
0045FC58  add      edx, esi
0045FC5A  mov      eax, dword ptr [ebx]
0045FC5C  call     0x40c6d0
0045FC61  mov      eax, dword ptr [esp]
0045FC64  mov      dword ptr [edi + 0x28], eax
0045FC67  mov      eax, dword ptr [esp + 4]
0045FC6B  mov      dword ptr [edi + 0x2c], eax
0045FC6E  mov      esi, edi
0045FC70  mov      edi, 0x470618
0045FC75  mov      ecx, 0xc
0045FC7A  rep movsd dword ptr es:[edi], dword ptr [esi]
0045FC7C  pop      ecx
0045FC7D  pop      edx
0045FC7E  pop      edi
0045FC7F  pop      esi
0045FC80  pop      ebx
0045FC81  ret      
0045FC82  mov      eax, eax

==============================================================================
N10Click @ 0x0045fc84
==============================================================================
0045FC84  push     ebx
0045FC85  push     esi
0045FC86  mov      ebx, eax
0045FC88  mov      esi, 0x470530
0045FC8D  mov      eax, 0x46cc38
0045FC92  mov      byte ptr [eax], 0
0045FC95  mov      dl, byte ptr [eax]
0045FC97  mov      byte ptr [0x4704e4], dl
0045FC9D  mov      dl, byte ptr [eax]
0045FC9F  mov      byte ptr [0x4704e5], dl
0045FCA5  mov      dl, byte ptr [eax]
0045FCA7  mov      byte ptr [0x4704e6], dl
0045FCAD  mov      dl, byte ptr [eax]
0045FCAF  mov      byte ptr [0x4704e7], dl
0045FCB5  mov      al, byte ptr [eax]
0045FCB7  mov      byte ptr [0x4704e8], al
0045FCBC  xor      edx, edx
0045FCBE  mov      eax, dword ptr [ebx + 0x394]
0045FCC4  call     0x423218
0045FCC9  mov      al, byte ptr [0x4705ac]
0045FCCE  mov      byte ptr [0x4705ad], al
0045FCD3  mov      dword ptr [0x470510], 1
0045FCDD  xor      eax, eax
0045FCDF  mov      dword ptr [0x470514], eax
0045FCE4  mov      byte ptr [0x4704f1], 1
0045FCEB  mov      byte ptr [0x4704ed], 1
0045FCF2  mov      al, byte ptr [0x4704ed]
0045FCF7  xor      al, 1
0045FCF9  mov      byte ptr [0x4704ee], al
0045FCFE  mov      byte ptr [0x4704ef], 1
0045FD05  mov      al, byte ptr [0x4704ef]
0045FD0A  xor      al, 1
0045FD0C  mov      byte ptr [0x4704f0], al
0045FD11  mov      eax, dword ptr [esi]
0045FD13  mov      dword ptr [0x4705b0], eax
0045FD18  mov      eax, dword ptr [esi + 4]
0045FD1B  mov      dword ptr [0x4705b4], eax
0045FD20  mov      edx, dword ptr [esi + 0xc]
0045FD23  sub      edx, eax
0045FD25  mov      eax, edx
0045FD27  mov      edx, 0x32
0045FD2C  mov      dword ptr [esi + 4], edx
0045FD2F  add      eax, edx
0045FD31  mov      dword ptr [esi + 0xc], eax
0045FD34  mov      eax, ebx
0045FD36  call     0x461e60
0045FD3B  mov      eax, dword ptr [0x46d014]
0045FD40  mov      eax, dword ptr [eax]
0045FD42  or       edx, 0xffffffff
0045FD45  call     0x43d944
0045FD4A  pop      esi
0045FD4B  pop      ebx
0045FD4C  ret      
0045FD4D  lea      eax, [eax]

==============================================================================
FormKeyPress @ 0x0045fd50
==============================================================================
0045FD50  push     ebx
0045FD51  push     esi
0045FD52  mov      ebx, ecx
0045FD54  mov      esi, eax
0045FD56  cmp      byte ptr [0x46cc48], 0
0045FD5D  jne      0x45fefc
0045FD63  cmp      byte ptr [ebx], 0xd
0045FD66  jne      0x45fe0f
0045FD6C  cmp      byte ptr [0x4704f1], 0
0045FD73  je       0x45fd8a
0045FD75  mov      byte ptr [0x4704e4], 1
0045FD7C  mov      byte ptr [0x4704f1], 0
0045FD83  mov      eax, esi
0045FD85  call     0x45d9ec
0045FD8A  cmp      byte ptr [0x4704f2], 0
0045FD91  je       0x45fda8
0045FD93  mov      byte ptr [0x4704dd], 0
0045FD9A  mov      byte ptr [0x4704e5], 1
0045FDA1  mov      eax, esi
0045FDA3  call     0x45d9ec
0045FDA8  cmp      byte ptr [0x4704f3], 0
0045FDAF  je       0x45fdc6
0045FDB1  mov      byte ptr [0x4704e6], 1
0045FDB8  mov      eax, esi
0045FDBA  call     0x45d9ec
0045FDBF  mov      byte ptr [0x4704f3], 0
0045FDC6  cmp      byte ptr [0x4704f4], 0
0045FDCD  je       0x45fde4
0045FDCF  mov      byte ptr [0x4704e7], 1
0045FDD6  mov      eax, esi
0045FDD8  call     0x45d9ec
0045FDDD  mov      byte ptr [0x4704f4], 0
0045FDE4  cmp      byte ptr [0x4704f5], 0
0045FDEB  je       0x45fe0f
0045FDED  mov      byte ptr [0x4704f5], 0
0045FDF4  mov      byte ptr [0x4704e8], 1
0045FDFB  mov      dl, 1
0045FDFD  mov      eax, dword ptr [esi + 0x360]
0045FE03  call     0x423218
0045FE08  mov      eax, esi
0045FE0A  call     0x45d9ec
0045FE0F  cmp      byte ptr [ebx], 0x20
0045FE12  jne      0x45fecd
0045FE18  cmp      byte ptr [0x46cc38], 0
0045FE1F  je       0x45fecd
0045FE25  mov      byte ptr [0x46cc3c], 0
0045FE2C  mov      al, byte ptr [0x46cc3c]
0045FE31  mov      byte ptr [0x4704d1], al
0045FE36  mov      al, byte ptr [0x46cc3c]
0045FE3B  mov      byte ptr [0x4704d1], al
0045FE40  mov      al, byte ptr [0x46cc3c]
0045FE45  mov      byte ptr [0x4704d2], al
0045FE4A  mov      al, byte ptr [0x46cc3c]
0045FE4F  mov      byte ptr [0x4704d3], al
0045FE54  mov      al, byte ptr [0x46cc3c]
0045FE59  mov      byte ptr [0x4704d3], al
0045FE5E  mov      al, byte ptr [0x46cc3c]
0045FE63  mov      byte ptr [0x4704d5], al
0045FE68  mov      al, byte ptr [0x46cc3c]
0045FE6D  mov      byte ptr [0x4704d6], al
0045FE72  mov      al, byte ptr [0x46cc3c]
0045FE77  mov      byte ptr [0x4704d7], al
0045FE7C  mov      al, byte ptr [0x46cc3c]
0045FE81  mov      byte ptr [0x4704d8], al
0045FE86  mov      al, byte ptr [0x46cc3c]
0045FE8B  mov      byte ptr [0x4704d9], al
0045FE90  mov      al, byte ptr [0x46cc3c]
0045FE95  mov      byte ptr [0x4704da], al
0045FE9A  mov      al, byte ptr [0x46cc3c]
0045FE9F  xor      al, 1
0045FEA1  mov      byte ptr [0x4704dd], al
0045FEA6  xor      edx, edx
0045FEA8  mov      eax, dword ptr [esi + 0x360]
0045FEAE  call     0x423218
0045FEB3  mov      dl, 1
0045FEB5  mov      eax, dword ptr [esi + 0x374]
0045FEBB  call     0x423218
0045FEC0  mov      dl, 1
0045FEC2  mov      eax, dword ptr [esi + 0x394]
0045FEC8  call     0x423218
0045FECD  cmp      byte ptr [0x4705ac], 0
0045FED4  je       0x45fefc
0045FED6  cmp      byte ptr [ebx], 0x2b
0045FED9  jne      0x45fee1
0045FEDB  inc      dword ptr [0x470510]
0045FEE1  cmp      byte ptr [ebx], 0x2d
0045FEE4  jne      0x45feec
0045FEE6  dec      dword ptr [0x470510]
0045FEEC  cmp      dword ptr [0x470510], 0
0045FEF3  jge      0x45fefc
0045FEF5  xor      eax, eax
0045FEF7  mov      dword ptr [0x470510], eax
0045FEFC  pop      esi
0045FEFD  pop      ebx
0045FEFE  ret      
0045FEFF  nop      

==============================================================================
N8Click @ 0x0045ff00
==============================================================================
0045FF00  push     ebx
0045FF01  mov      ebx, eax
0045FF03  mov      eax, 0x46cc38
0045FF08  mov      byte ptr [eax], 0
0045FF0B  mov      dl, byte ptr [eax]
0045FF0D  mov      byte ptr [0x4704e4], dl
0045FF13  mov      dl, byte ptr [eax]
0045FF15  mov      byte ptr [0x4704e5], dl
0045FF1B  mov      dl, byte ptr [eax]
0045FF1D  mov      byte ptr [0x4704e6], dl
0045FF23  mov      dl, byte ptr [eax]
0045FF25  mov      byte ptr [0x4704e7], dl
0045FF2B  mov      al, byte ptr [eax]
0045FF2D  mov      byte ptr [0x4704e8], al
0045FF32  mov      al, byte ptr [0x4705ac]
0045FF37  mov      byte ptr [0x4705ad], al
0045FF3C  mov      dword ptr [0x470510], 1
0045FF46  xor      eax, eax
0045FF48  mov      dword ptr [0x470514], eax
0045FF4D  mov      byte ptr [0x4704f3], 1
0045FF54  mov      byte ptr [0x4704ed], 1
0045FF5B  mov      al, byte ptr [0x4704ed]
0045FF60  xor      al, 1
0045FF62  mov      byte ptr [0x4704ee], al
0045FF67  mov      byte ptr [0x4704ef], 1
0045FF6E  mov      al, byte ptr [0x4704ef]
0045FF73  xor      al, 1
0045FF75  mov      byte ptr [0x4704f0], al
0045FF7A  xor      edx, edx
0045FF7C  mov      eax, dword ptr [ebx + 0x394]
0045FF82  call     0x423218
0045FF87  mov      eax, dword ptr [0x470530]
0045FF8C  mov      dword ptr [0x4705b0], eax
0045FF91  mov      eax, dword ptr [0x470534]
0045FF96  mov      dword ptr [0x4705b4], eax
0045FF9B  mov      eax, dword ptr [ebx + 0x350]
0045FFA1  mov      eax, dword ptr [eax + 0x28]
0045FFA4  call     0x459618
0045FFA9  mov      eax, ebx
0045FFAB  call     0x461e60
0045FFB0  mov      eax, dword ptr [0x46d014]
0045FFB5  mov      eax, dword ptr [eax]
0045FFB7  or       edx, 0xffffffff
0045FFBA  call     0x43d944
0045FFBF  pop      ebx
0045FFC0  ret      
0045FFC1  lea      eax, [eax]

==============================================================================
N7Click @ 0x0045ffc4
==============================================================================
0045FFC4  push     ebx
0045FFC5  push     esi
0045FFC6  mov      ebx, eax
0045FFC8  mov      esi, 0x470530
0045FFCD  mov      eax, 0x46cc38
0045FFD2  mov      byte ptr [eax], 0
0045FFD5  mov      dl, byte ptr [eax]
0045FFD7  mov      byte ptr [0x4704e4], dl
0045FFDD  mov      dl, byte ptr [eax]
0045FFDF  mov      byte ptr [0x4704e5], dl
0045FFE5  mov      dl, byte ptr [eax]
0045FFE7  mov      byte ptr [0x4704e6], dl
0045FFED  mov      dl, byte ptr [eax]
0045FFEF  mov      byte ptr [0x4704e7], dl
0045FFF5  mov      al, byte ptr [eax]
0045FFF7  mov      byte ptr [0x4704e8], al
0045FFFC  mov      al, byte ptr [0x4705ac]
00460001  mov      byte ptr [0x4705ad], al
00460006  mov      dword ptr [0x470510], 1
00460010  xor      eax, eax
00460012  mov      dword ptr [0x470514], eax
00460017  mov      byte ptr [0x4704f4], 1
0046001E  mov      byte ptr [0x4704ed], 1
00460025  mov      al, byte ptr [0x4704ed]
0046002A  xor      al, 1
0046002C  mov      byte ptr [0x4704ee], al
00460031  mov      byte ptr [0x4704ef], 1
00460038  mov      al, byte ptr [0x4704ef]
0046003D  xor      al, 1
0046003F  mov      byte ptr [0x4704f0], al
00460044  xor      edx, edx
00460046  mov      eax, dword ptr [ebx + 0x394]
0046004C  call     0x423218
00460051  mov      eax, dword ptr [esi]
00460053  mov      dword ptr [0x4705b0], eax
00460058  mov      eax, dword ptr [esi + 4]
0046005B  mov      dword ptr [0x4705b4], eax
00460060  mov      edx, dword ptr [esi + 0xc]
00460063  sub      edx, eax
00460065  mov      eax, edx
00460067  mov      edx, 0xa
0046006C  mov      dword ptr [esi + 4], edx
0046006F  add      eax, edx
00460071  mov      dword ptr [esi + 0xc], eax
00460074  mov      byte ptr [0x4704f6], 1
0046007B  mov      eax, dword ptr [0x46d014]
00460080  mov      eax, dword ptr [eax]
00460082  or       edx, 0xffffffff
00460085  call     0x43d944
0046008A  mov      eax, dword ptr [ebx + 0x350]
00460090  mov      eax, dword ptr [eax + 0x28]
00460093  call     0x459618
00460098  mov      eax, ebx
0046009A  call     0x461e60
0046009F  pop      esi
004600A0  pop      ebx
004600A1  ret      
004600A2  mov      eax, eax

==============================================================================
N9Click @ 0x004600a4
==============================================================================
004600A4  push     ebx
004600A5  mov      ebx, eax
004600A7  mov      eax, 0x46cc38
004600AC  mov      byte ptr [eax], 0
004600AF  mov      dl, byte ptr [eax]
004600B1  mov      byte ptr [0x4704e4], dl
004600B7  mov      dl, byte ptr [eax]
004600B9  mov      byte ptr [0x4704e5], dl
004600BF  mov      dl, byte ptr [eax]
004600C1  mov      byte ptr [0x4704e6], dl
004600C7  mov      dl, byte ptr [eax]
004600C9  mov      byte ptr [0x4704e7], dl
004600CF  mov      al, byte ptr [eax]
004600D1  mov      byte ptr [0x4704e8], al
004600D6  mov      al, byte ptr [0x4705ac]
004600DB  mov      byte ptr [0x4705ad], al
004600E0  mov      dword ptr [0x470510], 3
004600EA  xor      eax, eax
004600EC  mov      dword ptr [0x470514], eax
004600F1  mov      byte ptr [0x4704f2], 1
004600F8  mov      byte ptr [0x4704ed], 1
004600FF  mov      al, byte ptr [0x4704ed]
00460104  xor      al, 1
00460106  mov      byte ptr [0x4704ee], al
0046010B  mov      byte ptr [0x4704ef], 1
00460112  mov      al, byte ptr [0x4704ef]
00460117  xor      al, 1
00460119  mov      byte ptr [0x4704f0], al
0046011E  xor      eax, eax
00460120  mov      dword ptr [0x4704fc], eax
00460125  mov      eax, dword ptr [ebx + 0x350]
0046012B  mov      eax, dword ptr [eax + 0x28]
0046012E  call     0x459618
00460133  xor      edx, edx
00460135  mov      eax, dword ptr [ebx + 0x394]
0046013B  call     0x423218
00460140  mov      eax, dword ptr [0x46d014]
00460145  mov      eax, dword ptr [eax]
00460147  or       edx, 0xffffffff
0046014A  call     0x43d944
0046014F  pop      ebx
00460150  ret      
00460151  lea      eax, [eax]

==============================================================================
DXDrawMouseUp @ 0x00460154
==============================================================================
00460154  push     ebp
00460155  mov      ebp, esp
00460157  pop      ebp
00460158  ret      0xc
0046015B  nop      

==============================================================================
DXDrawMouseMove @ 0x0046015c
==============================================================================
0046015C  push     ebp
0046015D  mov      ebp, esp
0046015F  pop      ebp
00460160  ret      8
00460163  nop      

==============================================================================
N13Click @ 0x00460164
==============================================================================
00460164  push     ebx
00460165  mov      ebx, eax
00460167  cmp      byte ptr [0x4705ac], 4
0046016E  je       0x46018d
00460170  mov      eax, dword ptr [ebx + 0x30c]
00460176  mov      edx, dword ptr [eax]
00460178  call     dword ptr [edx + 0x3c]
0046017B  test     al, al
0046017D  je       0x46018d
0046017F  mov      eax, dword ptr [ebx + 0x30c]
00460185  mov      eax, dword ptr [eax + 0x4c]
00460188  mov      dword ptr [0x470580], eax
0046018D  pop      ebx
0046018E  ret      
0046018F  nop      

==============================================================================
N14Click @ 0x00460190
==============================================================================
00460190  push     ebx
00460191  mov      ebx, eax
00460193  cmp      byte ptr [0x4705ac], 4
0046019A  je       0x4601b9
0046019C  mov      eax, dword ptr [ebx + 0x30c]
004601A2  mov      edx, dword ptr [eax]
004601A4  call     dword ptr [edx + 0x3c]
004601A7  test     al, al
004601A9  je       0x4601b9
004601AB  mov      eax, dword ptr [ebx + 0x30c]
004601B1  mov      eax, dword ptr [eax + 0x4c]
004601B4  mov      dword ptr [0x470588], eax
004601B9  pop      ebx
004601BA  ret      
004601BB  nop      

==============================================================================
DXDrawInitialize @ 0x004601bc
==============================================================================
004601BC  push     ebp
004601BD  mov      ebp, esp
004601BF  xor      ecx, ecx
004601C1  push     ecx
004601C2  push     ecx
004601C3  push     ecx
004601C4  push     ecx
004601C5  push     ecx
004601C6  push     ebx
004601C7  push     esi
004601C8  mov      ebx, eax
004601CA  xor      eax, eax
004601CC  push     ebp
004601CD  push     0x4604bf
004601D2  push     dword ptr fs:[eax]
004601D5  mov      dword ptr fs:[eax], esp
004601D8  lea      eax, [ebp - 4]
004601DB  call     0x405020
004601E0  push     eax
004601E1  mov      esi, dword ptr [ebx + 0x2f4]
004601E7  mov      eax, dword ptr [esi + 0x2b0]
004601ED  push     eax
004601EE  mov      eax, dword ptr [esi + 0x294]
004601F4  push     eax
004601F5  mov      eax, dword ptr [eax]
004601F7  call     dword ptr [eax + 0x10]
004601FA  lea      eax, [ebx + 0x3c0]
00460200  call     0x405020
00460205  push     eax
00460206  mov      esi, dword ptr [ebx + 0x2f4]
0046020C  mov      eax, dword ptr [esi + 0x2b0]
00460212  push     eax
00460213  mov      eax, dword ptr [esi + 0x294]
00460219  push     eax
0046021A  mov      eax, dword ptr [eax]
0046021C  call     dword ptr [eax + 0x10]
0046021F  lea      eax, [ebp - 8]
00460222  call     0x405020
00460227  push     eax
00460228  push     0x3f666666
0046022D  push     0x3f666666
00460232  push     0x3f666666
00460237  push     3
00460239  mov      eax, dword ptr [ebx + 0x2f4]
0046023F  mov      eax, dword ptr [eax + 0x294]
00460245  push     eax
00460246  mov      eax, dword ptr [eax]
00460248  call     dword ptr [eax + 0x30]
0046024B  mov      eax, dword ptr [ebp - 8]
0046024E  push     eax
0046024F  mov      eax, dword ptr [ebp - 4]
00460252  push     eax
00460253  mov      eax, dword ptr [eax]
00460255  call     dword ptr [eax + 0x30]
00460258  lea      eax, [ebp - 0xc]
0046025B  call     0x405020
00460260  push     eax
00460261  push     0x3e99999a
00460266  push     0
00460268  push     0x3e99999a
0046026D  push     0
0046026F  mov      eax, dword ptr [ebx + 0x2f4]
00460275  mov      eax, dword ptr [eax + 0x294]
0046027B  push     eax
0046027C  mov      eax, dword ptr [eax]
0046027E  call     dword ptr [eax + 0x30]
00460281  mov      eax, dword ptr [ebp - 0xc]
00460284  push     eax
00460285  mov      eax, dword ptr [ebx + 0x2f4]
0046028B  mov      eax, dword ptr [eax + 0x2b0]
00460291  push     eax
00460292  mov      eax, dword ptr [eax]
00460294  call     dword ptr [eax + 0x30]
00460297  push     0x41b00000
0046029C  push     0
0046029E  push     0x40000000
004602A3  mov      eax, dword ptr [ebx + 0x2f4]
004602A9  mov      eax, dword ptr [eax + 0x2b0]
004602AF  push     eax
004602B0  mov      eax, dword ptr [ebp - 4]
004602B3  push     eax
004602B4  mov      eax, dword ptr [eax]
004602B6  call     dword ptr [eax + 0xf4]
004602BC  push     0
004602BE  push     0x41200000
004602C3  push     0xc0a00000
004602C8  mov      eax, dword ptr [ebx + 0x2f4]
004602CE  mov      edx, dword ptr [eax + 0x2b0]
004602D4  push     edx
004602D5  mov      eax, dword ptr [eax + 0x2ac]
004602DB  push     eax
004602DC  mov      eax, dword ptr [eax]
004602DE  call     dword ptr [eax + 0xf4]
004602E4  push     0x3f000000
004602E9  push     0x3f800000
004602EE  push     0xbe19999a
004602F3  push     0x3f800000
004602F8  push     0xbf266666
004602FD  push     0x3eb33333
00460302  mov      eax, dword ptr [ebx + 0x2f4]
00460308  mov      edx, dword ptr [eax + 0x2b0]
0046030E  push     edx
0046030F  mov      eax, dword ptr [eax + 0x2ac]
00460315  push     eax
00460316  mov      eax, dword ptr [eax]
00460318  call     dword ptr [eax + 0xf0]
0046031E  push     0x41700000
00460323  push     0
00460325  push     0
00460327  mov      eax, dword ptr [ebx + 0x2f4]
0046032D  mov      eax, dword ptr [eax + 0x2b0]
00460333  push     eax
00460334  mov      eax, dword ptr [ebx + 0x3c0]
0046033A  push     eax
0046033B  mov      eax, dword ptr [eax]
0046033D  call     dword ptr [eax + 0xf4]
00460343  push     0
00460345  push     0x3f800000
0046034A  push     0
0046034C  push     0x3f800000
00460351  push     0
00460353  push     0
00460355  mov      eax, dword ptr [ebx + 0x2f4]
0046035B  mov      eax, dword ptr [eax + 0x2b0]
00460361  push     eax
00460362  mov      eax, dword ptr [ebx + 0x3c0]
00460368  push     eax
00460369  mov      eax, dword ptr [eax]
0046036B  call     dword ptr [eax + 0xf0]
00460371  push     0x3c23d70a
00460376  push     0
00460378  push     0xbf000000
0046037D  push     0
0046037F  mov      eax, dword ptr [ebx + 0x2f4]
00460385  mov      eax, dword ptr [eax + 0x2b0]
0046038B  push     eax
0046038C  mov      eax, dword ptr [ebx + 0x3c0]
00460392  push     eax
00460393  mov      eax, dword ptr [eax]
00460395  call     dword ptr [eax + 0xf8]
0046039B  lea      eax, [ebx + 0x3c4]
004603A1  call     0x405020
004603A6  push     eax
004603A7  mov      eax, dword ptr [ebx + 0x2f4]
004603AD  mov      eax, dword ptr [eax + 0x294]
004603B3  push     eax
004603B4  mov      eax, dword ptr [eax]
004603B6  call     dword ptr [eax + 0x18]
004603B9  lea      edx, [ebp - 0x14]
004603BC  mov      eax, dword ptr [0x46cec8]
004603C1  mov      eax, dword ptr [eax]
004603C3  call     0x43f954
004603C8  mov      eax, dword ptr [ebp - 0x14]
004603CB  lea      edx, [ebp - 0x10]
004603CE  call     0x407a90
004603D3  mov      eax, dword ptr [ebp - 0x10]
004603D6  call     0x4027b4
004603DB  push     0
004603DD  push     0
004603DF  push     0
004603E1  push     0
004603E3  lea      edx, [ebp - 0x14]
004603E6  mov      eax, dword ptr [0x46cec8]
004603EB  mov      eax, dword ptr [eax]
004603ED  call     0x43f954
004603F2  mov      eax, dword ptr [ebp - 0x14]
004603F5  lea      edx, [ebp - 0x10]
004603F8  call     0x407a90
004603FD  lea      eax, [ebp - 0x10]
00460400  mov      edx, 0x4604d4
00460405  call     0x403be0
0046040A  mov      eax, dword ptr [ebp - 0x10]
0046040D  call     0x403d9c
00460412  push     eax
00460413  mov      eax, dword ptr [ebx + 0x3c4]
00460419  push     eax
0046041A  mov      eax, dword ptr [eax]
0046041C  call     dword ptr [eax + 0x2c]
0046041F  push     0x3fc00000
00460424  push     0x3fc00000
00460429  push     0x3fc00000
0046042E  mov      eax, dword ptr [ebx + 0x3c4]
00460434  push     eax
00460435  mov      eax, dword ptr [eax]
00460437  call     dword ptr [eax + 0x34]
0046043A  lea      eax, [ebx + 0x3bc]
00460440  call     0x405020
00460445  push     eax
00460446  mov      eax, dword ptr [ebx + 0x3c4]
0046044C  push     eax
0046044D  mov      eax, dword ptr [eax]
0046044F  call     dword ptr [eax + 0xc0]
00460455  mov      eax, dword ptr [ebx + 0x3bc]
0046045B  push     eax
0046045C  mov      eax, dword ptr [ebx + 0x3c0]
00460462  push     eax
00460463  mov      eax, dword ptr [eax]
00460465  call     dword ptr [eax + 0x48]
00460468  mov      eax, ebx
0046046A  call     0x45d058
0046046F  mov      dl, 1
00460471  mov      eax, dword ptr [ebx + 0x33c]
00460477  call     0x444660
0046047C  xor      edx, edx
0046047E  mov      eax, dword ptr [ebx + 0x394]
00460484  call     0x423218
00460489  xor      eax, eax
0046048B  pop      edx
0046048C  pop      ecx
0046048D  pop      ecx
0046048E  mov      dword ptr fs:[eax], edx
00460491  push     0x4604c6
00460496  lea      eax, [ebp - 0x14]
00460499  mov      edx, 2
0046049E  call     0x403980
004604A3  lea      eax, [ebp - 0xc]
004604A6  mov      edx, dword ptr [0x4437a0]
004604AC  mov      ecx, 2
004604B1  call     0x4041a0
004604B6  lea      eax, [ebp - 4]
004604B9  call     0x405020
004604BE  ret      
004604BF  jmp      0x40341c
004604C4  jmp      0x460496
004604C6  pop      esi
004604C7  pop      ebx
004604C8  mov      esp, ebp
004604CA  pop      ebp
004604CB  ret      

==============================================================================
DXDrawInitializeSurface @ 0x004604e0
==============================================================================
004604E0  push     ebx
004604E1  mov      ebx, eax
004604E3  mov      eax, dword ptr [ebx + 0x2f4]
004604E9  test     byte ptr [eax + 0x205], 0x10
004604F0  je       0x460500
004604F2  push     1
004604F4  mov      eax, dword ptr [eax + 0x2a0]
004604FA  push     eax
004604FB  mov      eax, dword ptr [eax]
004604FD  call     dword ptr [eax + 0x58]
00460500  push     3
00460502  mov      eax, dword ptr [ebx + 0x2f4]
00460508  mov      eax, dword ptr [eax + 0x2a4]
0046050E  push     eax
0046050F  mov      eax, dword ptr [eax]
00460511  call     dword ptr [eax + 0x90]
00460517  pop      ebx
00460518  ret      
00460519  lea      eax, [eax]

==============================================================================
N15Click @ 0x0046051c
==============================================================================
0046051C  push     ebp
0046051D  mov      ebp, esp
0046051F  push     ecx
00460520  mov      ecx, eax
00460522  mov      dl, 1
00460524  mov      eax, dword ptr [0x45c3b4]
00460529  call     0x438774
0046052E  mov      dword ptr [ebp - 4], eax
00460531  xor      eax, eax
00460533  push     ebp
00460534  push     0x460560
00460539  push     dword ptr fs:[eax]
0046053C  mov      dword ptr fs:[eax], esp
0046053F  mov      eax, dword ptr [ebp - 4]
00460542  mov      edx, dword ptr [eax]
00460544  call     dword ptr [edx + 0xcc]
0046054A  xor      eax, eax
0046054C  pop      edx
0046054D  pop      ecx
0046054E  pop      ecx
0046054F  mov      dword ptr fs:[eax], edx
00460552  push     0x460567
00460557  mov      eax, dword ptr [ebp - 4]
0046055A  call     0x402db0
0046055F  ret      
00460560  jmp      0x40341c
00460565  jmp      0x460557
00460567  pop      ecx
00460568  pop      ebp
00460569  ret      
0046056A  mov      eax, eax

==============================================================================
N17Click @ 0x0046056c
==============================================================================
0046056C  push     esi
0046056D  push     edi
0046056E  add      esp, -0x10
00460571  mov      al, byte ptr [0x4704ec]
00460576  xor      al, 1
00460578  mov      byte ptr [0x4704ec], al
0046057D  cmp      byte ptr [0x4704ec], 0
00460584  je       0x4605ac
00460586  push     0
00460588  lea      eax, [esp + 4]
0046058C  push     eax
0046058D  mov      ecx, 0x316
00460592  xor      edx, edx
00460594  mov      eax, 0x262
00460599  call     0x40c6e8
0046059E  mov      esi, esp
004605A0  mov      edi, 0x470570
004605A5  mov      ecx, 4
004605AA  rep movsd dword ptr es:[edi], dword ptr [esi]
004605AC  add      esp, 0x10
004605AF  pop      edi
004605B0  pop      esi
004605B1  ret      
004605B2  mov      eax, eax
004605B4  push     ebx
004605B5  push     esi
004605B6  push     edi
004605B7  add      esp, -8
004605BA  mov      esi, eax
004605BC  mov      ebx, 0x470530
004605C1  cmp      byte ptr [0x4704ed], 0
004605C8  je       0x4605d9
004605CA  mov      eax, dword ptr [0x470510]
004605CF  sub      dword ptr [ebx], eax
004605D1  mov      eax, dword ptr [0x470510]
004605D6  sub      dword ptr [ebx + 8], eax
004605D9  cmp      byte ptr [0x4704ee], 0
004605E0  je       0x4605f1
004605E2  mov      eax, dword ptr [0x470510]
004605E7  add      dword ptr [ebx], eax
004605E9  mov      eax, dword ptr [0x470510]
004605EE  add      dword ptr [ebx + 8], eax
004605F1  cmp      dword ptr [ebx + 8], -0x64
004605F5  jge      0x46062a
004605F7  mov      al, byte ptr [0x4704ed]
004605FC  mov      byte ptr [0x4704ee], al
00460601  mov      al, byte ptr [0x4704ee]
00460606  xor      al, 1
00460608  mov      byte ptr [0x4704ed], al
0046060D  inc      dword ptr [0x470514]
00460613  mov      eax, dword ptr [esi + 0x350]
00460619  mov      eax, dword ptr [eax + 0x28]
0046061C  call     0x459618
00460621  mov      eax, esi
00460623  call     0x461e60
00460628  jmp      0x46065d
0046062A  cmp      dword ptr [ebx], 0x384
00460630  jle      0x46065d
00460632  mov      al, byte ptr [0x4704ee]
00460637  mov      byte ptr [0x4704ed], al
0046063C  mov      al, byte ptr [0x4704ed]
00460641  xor      al, 1
00460643  mov      byte ptr [0x4704ee], al
00460648  mov      eax, dword ptr [esi + 0x350]
0046064E  mov      eax, dword ptr [eax + 0x28]
00460651  call     0x459618
00460656  mov      eax, esi
00460658  call     0x461e60
0046065D  cmp      byte ptr [0x4705ac], 5
00460664  jne      0x4606ce
00460666  mov      ecx, esp
00460668  mov      eax, dword ptr [ebx]
0046066A  add      eax, dword ptr [ebx + 8]
0046066D  sar      eax, 1
0046066F  jns      0x460674
00460671  adc      eax, 0
00460674  mov      edx, dword ptr [ebx + 4]
00460677  call     0x40c6d0
0046067C  mov      eax, dword ptr [esp]
0046067F  mov      dword ptr [0x4705b8], eax
00460685  mov      eax, dword ptr [esp + 4]
00460689  mov      dword ptr [0x4705bc], eax
0046068F  mov      ecx, esp
00460691  mov      edx, dword ptr [ebx + 0xc]
00460694  mov      eax, dword ptr [ebx + 8]
00460697  call     0x40c6d0
0046069C  mov      eax, dword ptr [esp]
0046069F  mov      dword ptr [0x4705c0], eax
004606A5  mov      eax, dword ptr [esp + 4]
004606A9  mov      dword ptr [0x4705c4], eax
004606AF  mov      ecx, esp
004606B1  mov      edx, dword ptr [ebx + 0xc]
004606B4  mov      eax, dword ptr [ebx]
004606B6  call     0x40c6d0
004606BB  mov      eax, dword ptr [esp]
004606BE  mov      dword ptr [0x4705c8], eax
004606C4  mov      eax, dword ptr [esp + 4]
004606C8  mov      dword ptr [0x4705cc], eax
004606CE  cmp      byte ptr [0x4705ac], 6
004606D5  jne      0x4607f5
004606DB  mov      ecx, esp
004606DD  mov      eax, dword ptr [ebx]
004606DF  add      eax, dword ptr [ebx + 8]
004606E2  sar      eax, 1
004606E4  jns      0x4606e9
004606E6  adc      eax, 0
004606E9  mov      edx, dword ptr [ebx + 4]
004606EC  call     0x40c6d0
004606F1  mov      eax, dword ptr [esp]
004606F4  mov      dword ptr [0x4705e8], eax
004606FA  mov      eax, dword ptr [esp + 4]
004606FE  mov      dword ptr [0x4705ec], eax
00460704  mov      ecx, esp
00460706  mov      edx, dword ptr [ebx + 0xc]
00460709  mov      edi, dword ptr [ebx + 4]
0046070C  sub      edx, edi
0046070E  test     edx, edx
00460710  jns      0x460715
00460712  add      edx, 3
00460715  sar      edx, 2
00460718  add      edx, edi
0046071A  mov      eax, dword ptr [ebx + 8]
0046071D  call     0x40c6d0
00460722  mov      eax, dword ptr [esp]
00460725  mov      dword ptr [0x4705f0], eax
0046072B  mov      eax, dword ptr [esp + 4]
0046072F  mov      dword ptr [0x4705f4], eax
00460735  mov      ecx, esp
00460737  mov      eax, dword ptr [ebx + 0xc]
0046073A  mov      edi, dword ptr [ebx + 4]
0046073D  sub      eax, edi
0046073F  test     eax, eax
00460741  jns      0x460746
00460743  add      eax, 3
00460746  sar      eax, 2
00460749  lea      edx, [eax + eax*2]
0046074C  add      edx, edi
0046074E  mov      eax, dword ptr [ebx + 8]
00460751  call     0x40c6d0
00460756  mov      eax, dword ptr [esp]
00460759  mov      dword ptr [0x4705f8], eax
0046075F  mov      eax, dword ptr [esp + 4]
00460763  mov      dword ptr [0x4705fc], eax
00460769  mov      ecx, esp
0046076B  mov      eax, dword ptr [ebx]
0046076D  add      eax, dword ptr [ebx + 8]
00460770  sar      eax, 1
00460772  jns      0x460777
00460774  adc      eax, 0
00460777  mov      edx, dword ptr [ebx + 0xc]
0046077A  call     0x40c6d0
0046077F  mov      eax, dword ptr [esp]
00460782  mov      dword ptr [0x470600], eax
00460788  mov      eax, dword ptr [esp + 4]
0046078C  mov      dword ptr [0x470604], eax
00460792  mov      ecx, esp
00460794  mov      eax, dword ptr [ebx + 0xc]
00460797  mov      edi, dword ptr [ebx + 4]
0046079A  sub      eax, edi
0046079C  test     eax, eax
0046079E  jns      0x4607a3
004607A0  add      eax, 3
004607A3  sar      eax, 2
004607A6  lea      edx, [eax + eax*2]
004607A9  add      edx, edi
004607AB  mov      eax, dword ptr [ebx]
004607AD  call     0x40c6d0
004607B2  mov      eax, dword ptr [esp]
004607B5  mov      dword ptr [0x470608], eax
004607BB  mov      eax, dword ptr [esp + 4]
004607BF  mov      dword ptr [0x47060c], eax
004607C5  mov      ecx, esp
004607C7  mov      edx, dword ptr [ebx + 0xc]
004607CA  mov      edi, dword ptr [ebx + 4]
004607CD  sub      edx, edi
004607CF  test     edx, edx
004607D1  jns      0x4607d6
004607D3  add      edx, 3
004607D6  sar      edx, 2
004607D9  add      edx, edi
004607DB  mov      eax, dword ptr [ebx]
004607DD  call     0x40c6d0
004607E2  mov      eax, dword ptr [esp]
004607E5  mov      dword ptr [0x470610], eax
004607EB  mov      eax, dword ptr [esp + 4]
004607EF  mov      dword ptr [0x470614], eax
004607F5  cmp      dword ptr [0x470514], 0x15
004607FC  jne      0x46083d
004607FE  mov      eax, dword ptr [ebx]
00460800  cmp      eax, dword ptr [0x4705b0]
00460806  jle      0x46083d
00460808  cmp      byte ptr [0x4705ac], 4
0046080F  je       0x460821
00460811  mov      byte ptr [0x4704e4], 1
00460818  mov      eax, esi
0046081A  call     0x45d9ec
0046081F  jmp      0x46083d
00460821  mov      byte ptr [0x4704cd], 1
00460828  mov      byte ptr [0x4704cc], 0xff
0046082F  mov      byte ptr [0x4704eb], 1
00460836  mov      byte ptr [0x4704f1], 0
0046083D  pop      ecx
0046083E  pop      edx
0046083F  pop      edi
00460840  pop      esi
00460841  pop      ebx
00460842  ret      
00460843  nop      
00460844  push     ebx
00460845  push     esi
00460846  push     edi
00460847  push     ebp
00460848  add      esp, -8
0046084B  mov      esi, eax
0046084D  mov      ebx, 0x470530
00460852  mov      edi, 0x470510
00460857  cmp      byte ptr [0x4704ed], 0
0046085E  je       0x460873
00460860  mov      eax, dword ptr [edi]
00460862  sub      dword ptr [ebx], eax
00460864  mov      eax, dword ptr [edi]
00460866  add      dword ptr [ebx + 8], eax
00460869  mov      eax, dword ptr [edi]
0046086B  sub      dword ptr [ebx + 4], eax
0046086E  mov      eax, dword ptr [edi]
00460870  add      dword ptr [ebx + 0xc], eax
00460873  cmp      byte ptr [0x4704ee], 0
0046087A  je       0x46088f
0046087C  mov      eax, dword ptr [edi]
0046087E  add      dword ptr [ebx], eax
00460880  mov      eax, dword ptr [edi]
00460882  sub      dword ptr [ebx + 8], eax
00460885  mov      eax, dword ptr [edi]
00460887  add      dword ptr [ebx + 4], eax
0046088A  mov      eax, dword ptr [edi]
0046088C  sub      dword ptr [ebx + 0xc], eax
0046088F  mov      eax, 6
00460894  cmp      byte ptr [0x4704ed], 0
0046089B  je       0x4608ba
0046089D  mov      edx, eax
0046089F  imul     edx, dword ptr [edi]
004608A2  add      dword ptr [0x470550], edx
004608A8  sub      dword ptr [0x470558], edx
004608AE  add      dword ptr [0x470554], edx
004608B4  sub      dword ptr [0x47055c], edx
004608BA  cmp      byte ptr [0x4704ee], 0
004608C1  je       0x4608e0
004608C3  mov      edx, eax
004608C5  imul     edx, dword ptr [edi]
004608C8  sub      dword ptr [0x470550], edx
004608CE  add      dword ptr [0x470558], edx
004608D4  sub      dword ptr [0x470554], edx
004608DA  add      dword ptr [0x47055c], edx
004608E0  cmp      byte ptr [0x4705ac], 5
004608E7  jne      0x460951
004608E9  mov      ecx, esp
004608EB  mov      eax, dword ptr [ebx]
004608ED  add      eax, dword ptr [ebx + 8]
004608F0  sar      eax, 1
004608F2  jns      0x4608f7
004608F4  adc      eax, 0
004608F7  mov      edx, dword ptr [ebx + 4]
004608FA  call     0x40c6d0
004608FF  mov      eax, dword ptr [esp]
00460902  mov      dword ptr [0x4705b8], eax
00460908  mov      eax, dword ptr [esp + 4]
0046090C  mov      dword ptr [0x4705bc], eax
00460912  mov      ecx, esp
00460914  mov      edx, dword ptr [ebx + 0xc]
00460917  mov      eax, dword ptr [ebx + 8]
0046091A  call     0x40c6d0
0046091F  mov      eax, dword ptr [esp]
00460922  mov      dword ptr [0x4705c0], eax
00460928  mov      eax, dword ptr [esp + 4]
0046092C  mov      dword ptr [0x4705c4], eax
00460932  mov      ecx, esp
00460934  mov      edx, dword ptr [ebx + 0xc]
00460937  mov      eax, dword ptr [ebx]
00460939  call     0x40c6d0
0046093E  mov      eax, dword ptr [esp]
00460941  mov      dword ptr [0x4705c8], eax
00460947  mov      eax, dword ptr [esp + 4]
0046094B  mov      dword ptr [0x4705cc], eax
00460951  cmp      byte ptr [0x4705ac], 6
00460958  jne      0x460a78
0046095E  mov      ecx, esp
00460960  mov      eax, dword ptr [ebx]
00460962  add      eax, dword ptr [ebx + 8]
00460965  sar      eax, 1
00460967  jns      0x46096c
00460969  adc      eax, 0
0046096C  mov      edx, dword ptr [ebx + 4]
0046096F  call     0x40c6d0
00460974  mov      eax, dword ptr [esp]
00460977  mov      dword ptr [0x4705e8], eax
0046097D  mov      eax, dword ptr [esp + 4]
00460981  mov      dword ptr [0x4705ec], eax
00460987  mov      ecx, esp
00460989  mov      edx, dword ptr [ebx + 0xc]
0046098C  mov      ebp, dword ptr [ebx + 4]
0046098F  sub      edx, ebp
00460991  test     edx, edx
00460993  jns      0x460998
00460995  add      edx, 3
00460998  sar      edx, 2
0046099B  add      edx, ebp
0046099D  mov      eax, dword ptr [ebx + 8]
004609A0  call     0x40c6d0
004609A5  mov      eax, dword ptr [esp]
004609A8  mov      dword ptr [0x4705f0], eax
004609AE  mov      eax, dword ptr [esp + 4]
004609B2  mov      dword ptr [0x4705f4], eax
004609B8  mov      ecx, esp
004609BA  mov      eax, dword ptr [ebx + 0xc]
004609BD  mov      ebp, dword ptr [ebx + 4]
004609C0  sub      eax, ebp
004609C2  test     eax, eax
004609C4  jns      0x4609c9
004609C6  add      eax, 3
004609C9  sar      eax, 2
004609CC  lea      edx, [eax + eax*2]
004609CF  add      edx, ebp
004609D1  mov      eax, dword ptr [ebx + 8]
004609D4  call     0x40c6d0
004609D9  mov      eax, dword ptr [esp]
004609DC  mov      dword ptr [0x4705f8], eax
004609E2  mov      eax, dword ptr [esp + 4]
004609E6  mov      dword ptr [0x4705fc], eax
004609EC  mov      ecx, esp
004609EE  mov      eax, dword ptr [ebx]
004609F0  add      eax, dword ptr [ebx + 8]
004609F3  sar      eax, 1
004609F5  jns      0x4609fa
004609F7  adc      eax, 0
004609FA  mov      edx, dword ptr [ebx + 0xc]
004609FD  call     0x40c6d0
00460A02  mov      eax, dword ptr [esp]
00460A05  mov      dword ptr [0x470600], eax
00460A0B  mov      eax, dword ptr [esp + 4]
00460A0F  mov      dword ptr [0x470604], eax
00460A15  mov      ecx, esp
00460A17  mov      eax, dword ptr [ebx + 0xc]
00460A1A  mov      ebp, dword ptr [ebx + 4]
00460A1D  sub      eax, ebp
00460A1F  test     eax, eax
00460A21  jns      0x460a26
00460A23  add      eax, 3
00460A26  sar      eax, 2
00460A29  lea      edx, [eax + eax*2]
00460A2C  add      edx, ebp
00460A2E  mov      eax, dword ptr [ebx]
00460A30  call     0x40c6d0
00460A35  mov      eax, dword ptr [esp]
00460A38  mov      dword ptr [0x470608], eax
00460A3E  mov      eax, dword ptr [esp + 4]
00460A42  mov      dword ptr [0x47060c], eax
00460A48  mov      ecx, esp
00460A4A  mov      edx, dword ptr [ebx + 0xc]
00460A4D  mov      ebp, dword ptr [ebx + 4]
00460A50  sub      edx, ebp
00460A52  test     edx, edx
00460A54  jns      0x460a59
00460A56  add      edx, 3
00460A59  sar      edx, 2
00460A5C  add      edx, ebp
00460A5E  mov      eax, dword ptr [ebx]
00460A60  call     0x40c6d0
00460A65  mov      eax, dword ptr [esp]
00460A68  mov      dword ptr [0x470610], eax
00460A6E  mov      eax, dword ptr [esp + 4]
00460A72  mov      dword ptr [0x470614], eax
00460A78  cmp      byte ptr [0x4704eb], 0
00460A7F  jne      0x460b37
00460A85  cmp      byte ptr [0x4704ea], 0
00460A8C  jne      0x460abf
00460A8E  push     0
00460A90  mov      eax, dword ptr [ebx + 4]
00460A93  push     eax
00460A94  mov      eax, dword ptr [esi + 0x340]
00460A9A  mov      eax, dword ptr [eax + 0x28]
00460A9D  mov      edx, 2
00460AA2  call     0x45897c
00460AA7  mov      ecx, 0x470550
00460AAC  mov      edx, dword ptr [esi + 0x2f4]
00460AB2  mov      edx, dword ptr [edx + 0x268]
00460AB8  call     0x45821c
00460ABD  jmp      0x460b37
00460ABF  mov      eax, dword ptr [esi + 0x2f4]
00460AC5  mov      eax, dword ptr [eax + 0x268]
00460ACB  call     0x453044
00460AD0  sar      eax, 1
00460AD2  jns      0x460ad7
00460AD4  adc      eax, 0
00460AD7  push     eax
00460AD8  mov      eax, dword ptr [0x470558]
00460ADD  sub      eax, 0x64
00460AE0  push     eax
00460AE1  mov      eax, dword ptr [0x47055c]
00460AE6  push     eax
00460AE7  push     0
00460AE9  push     0x3fe00000
00460AEE  push     0
00460AF0  push     0x3fe00000
00460AF5  push     0
00460AF7  mov      eax, dword ptr [ebx + 4]
00460AFA  push     eax
00460AFB  mov      eax, dword ptr [ebx + 4]
00460AFE  push     eax
00460AFF  mov      eax, dword ptr [esi + 0x340]
00460B05  mov      eax, dword ptr [eax + 0x28]
00460B08  mov      edx, 2
00460B0D  call     0x45897c
00460B12  push     eax
00460B13  mov      eax, dword ptr [esi + 0x2f4]
00460B19  mov      ebp, dword ptr [eax + 0x268]
00460B1F  mov      eax, ebp
00460B21  call     0x453218
00460B26  mov      ecx, eax
00460B28  sar      ecx, 1
00460B2A  jns      0x460b2f
00460B2C  adc      ecx, 0
00460B2F  mov      edx, ebp
00460B31  pop      eax
00460B32  call     0x4582c4
00460B37  mov      ecx, dword ptr [ebx + 8]
00460B3A  mov      eax, dword ptr [ebx]
00460B3C  sub      ecx, eax
00460B3E  mov      ebp, dword ptr [ebx + 0xc]
00460B41  mov      edx, dword ptr [ebx + 4]
00460B44  sub      ebp, edx
00460B46  cmp      ecx, ebp
00460B48  jg       0x460ba2
00460B4A  cmp      eax, 0x177
00460B4F  jle      0x460b80
00460B51  mov      cl, byte ptr [0x4704ed]
00460B57  mov      byte ptr [0x4704ee], cl
00460B5D  mov      cl, byte ptr [0x4704ee]
00460B63  xor      cl, 1
00460B66  mov      byte ptr [0x4704ed], cl
00460B6C  inc      dword ptr [0x470514]
00460B72  cmp      dword ptr [0x470514], 0xe
00460B79  jne      0x460bf9
00460B7B  add      dword ptr [edi], 2
00460B7E  jmp      0x460bf9
00460B80  cmp      edx, 0x32
00460B83  jge      0x460bf9
00460B85  mov      cl, byte ptr [0x4704ee]
00460B8B  mov      byte ptr [0x4704ed], cl
00460B91  mov      cl, byte ptr [0x4704ed]
00460B97  xor      cl, 1
00460B9A  mov      byte ptr [0x4704ee], cl
00460BA0  jmp      0x460bf9
00460BA2  cmp      edx, 0x113
00460BA8  jle      0x460bd9
00460BAA  mov      cl, byte ptr [0x4704ed]
00460BB0  mov      byte ptr [0x4704ee], cl
00460BB6  mov      cl, byte ptr [0x4704ee]
00460BBC  xor      cl, 1
00460BBF  mov      byte ptr [0x4704ed], cl
00460BC5  inc      dword ptr [0x470514]
00460BCB  cmp      dword ptr [0x470514], 7
00460BD2  jne      0x460bf9
00460BD4  add      dword ptr [edi], 2
00460BD7  jmp      0x460bf9
00460BD9  cmp      eax, 0x64
00460BDC  jge      0x460bf9
00460BDE  mov      cl, byte ptr [0x4704ee]
00460BE4  mov      byte ptr [0x4704ed], cl
00460BEA  mov      cl, byte ptr [0x4704ed]
00460BF0  xor      cl, 1
00460BF3  mov      byte ptr [0x4704ee], cl
00460BF9  cmp      dword ptr [0x470514], 0x2a
00460C00  jne      0x460c30
00460C02  mov      ecx, dword ptr [ebx + 8]
00460C05  sub      ecx, dword ptr [ebx]
00460C07  mov      edi, dword ptr [ebx + 0xc]
00460C0A  sub      edi, dword ptr [ebx + 4]
00460C0D  cmp      ecx, edi
00460C0F  jg       0x460c21
00460C11  cmp      eax, 0x168
00460C16  jle      0x460c30
00460C18  mov      byte ptr [0x4704eb], 1
00460C1F  jmp      0x460c30
00460C21  cmp      edx, 0x104
00460C27  jle      0x460c30
00460C29  mov      byte ptr [0x4704eb], 1
00460C30  cmp      byte ptr [0x4704eb], 0
00460C37  je       0x460c59
00460C39  cmp      byte ptr [0x4705ac], 4
00460C40  je       0x460c59
00460C42  mov      byte ptr [0x4704dd], 0
00460C49  mov      byte ptr [0x4704e5], 1
00460C50  mov      eax, esi
00460C52  call     0x45d514
00460C57  jmp      0x460c80
00460C59  cmp      byte ptr [0x4704eb], 0
00460C60  je       0x460c80
00460C62  cmp      byte ptr [0x4705ac], 4
00460C69  jne      0x460c80
00460C6B  mov      byte ptr [0x4704ce], 1
00460C72  mov      byte ptr [0x4704cc], 0xff
00460C79  mov      byte ptr [0x4704f2], 0
00460C80  pop      ecx
00460C81  pop      edx
00460C82  pop      ebp
00460C83  pop      edi
00460C84  pop      esi
00460C85  pop      ebx
00460C86  ret      
00460C87  nop      
00460C88  push     ebx
00460C89  push     esi
00460C8A  push     edi
00460C8B  add      esp, -8
00460C8E  mov      esi, eax
00460C90  mov      ebx, 0x470530
00460C95  cmp      byte ptr [0x4704ed], 0
00460C9C  je       0x460ce1
00460C9E  mov      eax, dword ptr [0x470510]
00460CA3  sub      dword ptr [ebx], eax
00460CA5  mov      eax, dword ptr [0x470510]
00460CAA  sub      dword ptr [ebx + 8], eax
00460CAD  cmp      byte ptr [0x4704ef], 0
00460CB4  je       0x460cc8
00460CB6  mov      eax, dword ptr [0x470510]
00460CBB  sub      dword ptr [ebx + 4], eax
00460CBE  mov      eax, dword ptr [0x470510]
00460CC3  sub      dword ptr [ebx + 0xc], eax
00460CC6  jmp      0x460ce1
00460CC8  cmp      byte ptr [0x4704f0], 0
00460CCF  je       0x460ce1
00460CD1  mov      eax, dword ptr [0x470510]
00460CD6  add      dword ptr [ebx + 4], eax
00460CD9  mov      eax, dword ptr [0x470510]
00460CDE  add      dword ptr [ebx + 0xc], eax
00460CE1  cmp      byte ptr [0x4704ee], 0
00460CE8  je       0x460d2d
00460CEA  mov      eax, dword ptr [0x470510]
00460CEF  add      dword ptr [ebx], eax
00460CF1  mov      eax, dword ptr [0x470510]
00460CF6  add      dword ptr [ebx + 8], eax
00460CF9  cmp      byte ptr [0x4704ef], 0
00460D00  je       0x460d14
00460D02  mov      eax, dword ptr [0x470510]
00460D07  add      dword ptr [ebx + 4], eax
00460D0A  mov      eax, dword ptr [0x470510]
00460D0F  add      dword ptr [ebx + 0xc], eax
00460D12  jmp      0x460d2d
00460D14  cmp      byte ptr [0x4704f0], 0
00460D1B  je       0x460d2d
00460D1D  mov      eax, dword ptr [0x470510]
00460D22  sub      dword ptr [ebx + 4], eax
00460D25  mov      eax, dword ptr [0x470510]
00460D2A  sub      dword ptr [ebx + 0xc], eax
00460D2D  cmp      byte ptr [0x4705ac], 5
00460D34  jne      0x460d9e
00460D36  mov      ecx, esp
00460D38  mov      eax, dword ptr [ebx]
00460D3A  add      eax, dword ptr [ebx + 8]
00460D3D  sar      eax, 1
00460D3F  jns      0x460d44
00460D41  adc      eax, 0
00460D44  mov      edx, dword ptr [ebx + 4]
00460D47  call     0x40c6d0
00460D4C  mov      eax, dword ptr [esp]
00460D4F  mov      dword ptr [0x4705b8], eax
00460D55  mov      eax, dword ptr [esp + 4]
00460D59  mov      dword ptr [0x4705bc], eax
00460D5F  mov      ecx, esp
00460D61  mov      edx, dword ptr [ebx + 0xc]
00460D64  mov      eax, dword ptr [ebx + 8]
00460D67  call     0x40c6d0

==============================================================================
TimerTimer @ 0x0046a9f4
==============================================================================
0046A9F4  cmp      byte ptr [0x4704f5], 0
0046A9FB  je       0x46aa1b
0046A9FD  mov      edx, dword ptr [eax + 0x368]
0046AA03  mov      edx, dword ptr [edx + 0x24]
0046AA06  add      dword ptr [0x470528], edx
0046AA0C  mov      edx, dword ptr [eax + 0x368]
0046AA12  mov      edx, dword ptr [edx + 0x24]
0046AA15  add      dword ptr [0x47052c], edx
0046AA1B  cmp      byte ptr [0x4704e9], 0
0046AA22  je       0x46aa3c
0046AA24  cmp      byte ptr [0x46cc3c], 0
0046AA2B  je       0x46aa3c
0046AA2D  mov      eax, dword ptr [eax + 0x368]
0046AA33  mov      eax, dword ptr [eax + 0x24]
0046AA36  add      dword ptr [0x470528], eax
0046AA3C  ret      
0046AA3D  lea      eax, [eax]

==============================================================================
RepeatButtonClick @ 0x0046aa40
==============================================================================
0046AA40  push     ebx
0046AA41  mov      ebx, eax
0046AA43  mov      byte ptr [0x4704dd], 0
0046AA4A  mov      byte ptr [0x4704e8], 0
0046AA51  xor      edx, edx
0046AA53  mov      eax, dword ptr [ebx + 0x360]
0046AA59  call     0x423218
0046AA5E  xor      edx, edx
0046AA60  mov      eax, dword ptr [ebx + 0x36c]
0046AA66  call     0x423218
0046AA6B  mov      dl, 1
0046AA6D  mov      eax, dword ptr [ebx + 0x394]
0046AA73  call     0x423218
0046AA78  mov      al, byte ptr [0x4705ad]
0046AA7D  mov      byte ptr [0x4705ac], al
0046AA82  pop      ebx
0046AA83  ret      

==============================================================================
ExitButtonClick @ 0x0046aa84
==============================================================================
0046AA84  call     0x43c3b0
0046AA89  ret      
0046AA8A  mov      eax, eax

==============================================================================
BackButtonClick @ 0x0046aa8c
==============================================================================
0046AA8C  push     ebx
0046AA8D  mov      ebx, eax
0046AA8F  cmp      byte ptr [0x46cc38], 0
0046AA96  je       0x46acbb
0046AA9C  cmp      byte ptr [0x4704d1], 0
0046AAA3  je       0x46aacf
0046AAA5  mov      al, byte ptr [0x4704d1]
0046AAAA  xor      al, 1
0046AAAC  mov      byte ptr [0x4704d1], al
0046AAB1  mov      al, byte ptr [0x4704d1]
0046AAB6  xor      al, 1
0046AAB8  mov      byte ptr [0x46cc3c], al
0046AABD  xor      edx, edx
0046AABF  mov      eax, dword ptr [ebx + 0x374]
0046AAC5  call     0x423218
0046AACA  jmp      0x46acbb
0046AACF  cmp      byte ptr [0x4704d2], 0
0046AAD6  je       0x46aaf5
0046AAD8  mov      al, byte ptr [0x4704d2]
0046AADD  xor      al, 1
0046AADF  mov      byte ptr [0x4704d2], al
0046AAE4  mov      al, byte ptr [0x4704d2]
0046AAE9  xor      al, 1
0046AAEB  mov      byte ptr [0x4704d1], al
0046AAF0  jmp      0x46acbb
0046AAF5  cmp      byte ptr [0x4704d3], 0
0046AAFC  je       0x46ab22
0046AAFE  mov      al, byte ptr [0x4704d3]
0046AB03  xor      al, 1
0046AB05  mov      byte ptr [0x4704d3], al
0046AB0A  mov      al, byte ptr [0x4704d3]
0046AB0F  xor      al, 1
0046AB11  mov      byte ptr [0x4704d2], al
0046AB16  mov      byte ptr [ebx + 0x3b8], 0xc8
0046AB1D  jmp      0x46acbb
0046AB22  cmp      byte ptr [0x4704d4], 0
0046AB29  je       0x46ab48
0046AB2B  mov      al, byte ptr [0x4704d4]
0046AB30  xor      al, 1
0046AB32  mov      byte ptr [0x4704d4], al
0046AB37  mov      al, byte ptr [0x4704d4]
0046AB3C  xor      al, 1
0046AB3E  mov      byte ptr [0x4704d3], al
0046AB43  jmp      0x46acbb
0046AB48  cmp      byte ptr [0x4704dc], 0
0046AB4F  je       0x46ab6e
0046AB51  mov      al, byte ptr [0x4704dc]
0046AB56  xor      al, 1
0046AB58  mov      byte ptr [0x4704dc], al
0046AB5D  mov      al, byte ptr [0x4704dc]
0046AB62  xor      al, 1
0046AB64  mov      byte ptr [0x4704d4], al
0046AB69  jmp      0x46acbb
0046AB6E  cmp      byte ptr [0x4704d5], 0
0046AB75  je       0x46ab9b
0046AB77  mov      al, byte ptr [0x4704d5]
0046AB7C  xor      al, 1
0046AB7E  mov      byte ptr [0x4704d5], al
0046AB83  mov      al, byte ptr [0x4704d5]
0046AB88  xor      al, 1
0046AB8A  mov      byte ptr [0x4704dc], al
0046AB8F  mov      byte ptr [ebx + 0x3b8], 0xc8
0046AB96  jmp      0x46acbb
0046AB9B  cmp      byte ptr [0x4704d6], 0
0046ABA2  je       0x46abc8
0046ABA4  mov      al, byte ptr [0x4704d6]
0046ABA9  xor      al, 1
0046ABAB  mov      byte ptr [0x4704d6], al
0046ABB0  mov      al, byte ptr [0x4704d6]
0046ABB5  xor      al, 1
0046ABB7  mov      byte ptr [0x4704d5], al
0046ABBC  mov      byte ptr [ebx + 0x3b8], 0xc8
0046ABC3  jmp      0x46acbb
0046ABC8  cmp      byte ptr [0x4704d7], 0
0046ABCF  je       0x46abee
0046ABD1  mov      al, byte ptr [0x4704d7]
0046ABD6  xor      al, 1
0046ABD8  mov      byte ptr [0x4704d7], al
0046ABDD  mov      al, byte ptr [0x4704d7]
0046ABE2  xor      al, 1
0046ABE4  mov      byte ptr [0x4704d6], al
0046ABE9  jmp      0x46acbb
0046ABEE  cmp      byte ptr [0x4704d8], 0
0046ABF5  je       0x46ac14
0046ABF7  mov      al, byte ptr [0x4704d8]
0046ABFC  xor      al, 1
0046ABFE  mov      byte ptr [0x4704d8], al
0046AC03  mov      al, byte ptr [0x4704d8]
0046AC08  xor      al, 1
0046AC0A  mov      byte ptr [0x4704d7], al
0046AC0F  jmp      0x46acbb
0046AC14  cmp      byte ptr [0x4704d9], 0
0046AC1B  je       0x46ac3a
0046AC1D  mov      al, byte ptr [0x4704d9]
0046AC22  xor      al, 1
0046AC24  mov      byte ptr [0x4704d9], al
0046AC29  mov      al, byte ptr [0x4704d9]
0046AC2E  xor      al, 1
0046AC30  mov      byte ptr [0x4704d8], al
0046AC35  jmp      0x46acbb
0046AC3A  cmp      byte ptr [0x4704da], 0
0046AC41  je       0x46ac5d
0046AC43  mov      al, byte ptr [0x4704da]
0046AC48  xor      al, 1
0046AC4A  mov      byte ptr [0x4704da], al
0046AC4F  mov      al, byte ptr [0x4704da]
0046AC54  xor      al, 1
0046AC56  mov      byte ptr [0x4704d9], al
0046AC5B  jmp      0x46acbb
0046AC5D  cmp      byte ptr [0x4704db], 0
0046AC64  je       0x46ac80
0046AC66  mov      al, byte ptr [0x4704db]
0046AC6B  xor      al, 1
0046AC6D  mov      byte ptr [0x4704db], al
0046AC72  mov      al, byte ptr [0x4704db]
0046AC77  xor      al, 1
0046AC79  mov      byte ptr [0x4704da], al
0046AC7E  jmp      0x46acbb
0046AC80  cmp      byte ptr [0x4704dd], 0
0046AC87  je       0x46acbb
0046AC89  mov      al, byte ptr [0x4704dd]
0046AC8E  xor      al, 1
0046AC90  mov      byte ptr [0x4704dd], al
0046AC95  mov      al, byte ptr [0x4704dd]
0046AC9A  xor      al, 1
0046AC9C  mov      byte ptr [0x4704db], al
0046ACA1  mov      dl, 1
0046ACA3  mov      eax, dword ptr [ebx + 0x360]
0046ACA9  call     0x423218
0046ACAE  xor      edx, edx
0046ACB0  mov      eax, dword ptr [ebx + 0x394]
0046ACB6  call     0x423218
0046ACBB  pop      ebx
0046ACBC  ret      
0046ACBD  lea      eax, [eax]

==============================================================================
SpeedButton1Click @ 0x0046acc0
==============================================================================
0046ACC0  push     ebx
0046ACC1  mov      ebx, eax
0046ACC3  xor      edx, edx
0046ACC5  mov      eax, dword ptr [ebx + 0x37c]
0046ACCB  call     0x423218
0046ACD0  mov      dl, 1
0046ACD2  mov      eax, dword ptr [ebx + 0x360]
0046ACD8  call     0x423218
0046ACDD  mov      eax, dword ptr [ebx + 0x350]
0046ACE3  mov      eax, dword ptr [eax + 0x28]
0046ACE6  call     0x459618
0046ACEB  mov      byte ptr [0x46cc44], 1
0046ACF2  mov      byte ptr [0x46cc48], 0
0046ACF9  pop      ebx
0046ACFA  ret      
0046ACFB  nop      

==============================================================================
SpeedButton2Click @ 0x0046acfc
==============================================================================
0046ACFC  push     ebx
0046ACFD  push     esi
0046ACFE  mov      ebx, eax
0046AD00  mov      esi, 0x46cc3c
0046AD05  mov      eax, dword ptr [ebx + 0x350]
0046AD0B  mov      eax, dword ptr [eax + 0x28]
0046AD0E  call     0x459618
0046AD13  mov      byte ptr [0x46cc44], 1
0046AD1A  cmp      byte ptr [0x46cc38], 0
0046AD21  je       0x46adbf
0046AD27  mov      byte ptr [0x46cc48], 0
0046AD2E  mov      dl, byte ptr [0x46cc48]
0046AD34  mov      eax, dword ptr [ebx + 0x37c]
0046AD3A  call     0x423218
0046AD3F  mov      byte ptr [esi], 0
0046AD42  mov      al, byte ptr [esi]
0046AD44  mov      byte ptr [0x4704d1], al
0046AD49  mov      al, byte ptr [esi]
0046AD4B  mov      byte ptr [0x4704d1], al
0046AD50  mov      al, byte ptr [esi]
0046AD52  mov      byte ptr [0x4704d2], al
0046AD57  mov      al, byte ptr [esi]
0046AD59  mov      byte ptr [0x4704d3], al
0046AD5E  mov      al, byte ptr [esi]
0046AD60  mov      byte ptr [0x4704d3], al
0046AD65  mov      al, byte ptr [esi]
0046AD67  mov      byte ptr [0x4704d5], al
0046AD6C  mov      al, byte ptr [esi]
0046AD6E  mov      byte ptr [0x4704d6], al
0046AD73  mov      al, byte ptr [esi]
0046AD75  mov      byte ptr [0x4704d7], al
0046AD7A  mov      al, byte ptr [esi]
0046AD7C  mov      byte ptr [0x4704d8], al
0046AD81  mov      al, byte ptr [esi]
0046AD83  mov      byte ptr [0x4704d9], al
0046AD88  mov      al, byte ptr [esi]
0046AD8A  mov      byte ptr [0x4704da], al
0046AD8F  mov      al, byte ptr [esi]
0046AD91  xor      al, 1
0046AD93  mov      byte ptr [0x4704dd], al
0046AD98  xor      edx, edx
0046AD9A  mov      eax, dword ptr [ebx + 0x360]
0046ADA0  call     0x423218
0046ADA5  mov      dl, 1
0046ADA7  mov      eax, dword ptr [ebx + 0x374]
0046ADAD  call     0x423218
0046ADB2  mov      dl, 1
0046ADB4  mov      eax, dword ptr [ebx + 0x394]
0046ADBA  call     0x423218
0046ADBF  pop      esi
0046ADC0  pop      ebx
0046ADC1  ret      
0046ADC2  mov      eax, eax

==============================================================================
SpeedButton3Click @ 0x0046adc4
==============================================================================
0046ADC4  call     0x43c3b0
0046ADC9  ret      
0046ADCA  mov      eax, eax

==============================================================================
N16Click @ 0x0046adcc
==============================================================================
0046ADCC  push     ebx
0046ADCD  push     esi
0046ADCE  push     edi
0046ADCF  add      esp, -8
0046ADD2  mov      ebx, eax
0046ADD4  mov      esi, 0x470530
0046ADD9  mov      byte ptr [0x4705ac], 5
0046ADE0  mov      eax, ebx
0046ADE2  call     0x45d8c8
0046ADE7  mov      ecx, esp
0046ADE9  mov      eax, dword ptr [esi]
0046ADEB  add      eax, dword ptr [esi + 8]
0046ADEE  sar      eax, 1
0046ADF0  jns      0x46adf5
0046ADF2  adc      eax, 0
0046ADF5  mov      edx, dword ptr [esi + 4]
0046ADF8  call     0x40c6d0
0046ADFD  mov      eax, dword ptr [esp]
0046AE00  mov      dword ptr [0x4705b8], eax
0046AE06  mov      eax, dword ptr [esp + 4]
0046AE0A  mov      dword ptr [0x4705bc], eax
0046AE10  mov      ecx, esp
0046AE12  mov      edx, dword ptr [esi + 0xc]
0046AE15  mov      eax, dword ptr [esi + 8]
0046AE18  call     0x40c6d0
0046AE1D  mov      eax, dword ptr [esp]
0046AE20  mov      dword ptr [0x4705c0], eax
0046AE26  mov      eax, dword ptr [esp + 4]
0046AE2A  mov      dword ptr [0x4705c4], eax
0046AE30  mov      ecx, esp
0046AE32  mov      edx, dword ptr [esi + 0xc]
0046AE35  mov      eax, dword ptr [esi]
0046AE37  call     0x40c6d0
0046AE3C  mov      eax, dword ptr [esp]
0046AE3F  mov      dword ptr [0x4705c8], eax
0046AE45  mov      eax, dword ptr [esp + 4]
0046AE49  mov      dword ptr [0x4705cc], eax
0046AE4F  mov      esi, 0x4705b8
0046AE54  mov      edi, 0x4705d0
0046AE59  mov      ecx, 6
0046AE5E  rep movsd dword ptr es:[edi], dword ptr [esi]
0046AE60  mov      byte ptr [0x46cc38], 0
0046AE67  xor      edx, edx
0046AE69  mov      eax, dword ptr [ebx + 0x374]
0046AE6F  call     0x423218
0046AE74  mov      eax, dword ptr [ebx + 0x350]
0046AE7A  mov      eax, dword ptr [eax + 0x28]
0046AE7D  call     0x459618
0046AE82  pop      ecx
0046AE83  pop      edx
0046AE84  pop      edi
0046AE85  pop      esi
0046AE86  pop      ebx
0046AE87  ret      

==============================================================================
Button1Click @ 0x0046ae88
==============================================================================
0046AE88  push     ebx
0046AE89  mov      ecx, 0x23e
0046AE8E  mov      edx, 0xa
0046AE93  mov      eax, dword ptr [eax + 0x2f8]
0046AE99  mov      ebx, dword ptr [eax]
0046AE9B  call     dword ptr [ebx + 0x3c]
0046AE9E  pop      ebx
0046AE9F  ret      

==============================================================================
SpeedButton4Click @ 0x0046aea0
==============================================================================
0046AEA0  push     ebx
0046AEA1  mov      ecx, 0x23e
0046AEA6  mov      edx, 0xa
0046AEAB  mov      eax, dword ptr [eax + 0x2f8]
0046AEB1  mov      ebx, dword ptr [eax]
0046AEB3  call     dword ptr [ebx + 0x3c]
0046AEB6  pop      ebx
0046AEB7  ret      

==============================================================================
SpeedButton5Click @ 0x0046aeb8
==============================================================================
0046AEB8  push     ebx
0046AEB9  cmp      byte ptr [0x4705ac], 0
0046AEC0  jne      0x46aeda
0046AEC2  push     0x2030
0046AEC7  push     0x46aef4
0046AECC  push     0x46af00
0046AED1  push     0
0046AED3  call     0x406528
0046AED8  pop      ebx
0046AED9  ret      
0046AEDA  mov      ecx, 0x23e
0046AEDF  mov      edx, 0x6e
0046AEE4  mov      eax, dword ptr [eax + 0x344]
0046AEEA  mov      ebx, dword ptr [eax]
0046AEEC  call     dword ptr [ebx + 0x3c]
0046AEEF  pop      ebx
0046AEF0  ret      
0046AEF1  add      byte ptr [eax], al
0046AEF3  add      al, cl
0046AEF5  in       eax, dx
0046AEF6  hlt      
0046AEF7  out      dx, al

==============================================================================
SpeedButton6Click @ 0x0046af14
==============================================================================
0046AF14  push     ebx
0046AF15  cmp      byte ptr [0x4705ac], 0
0046AF1C  jne      0x46af36
0046AF1E  push     0x2030
0046AF23  push     0x46af50
0046AF28  push     0x46af5c
0046AF2D  push     0
0046AF2F  call     0x406528
0046AF34  pop      ebx
0046AF35  ret      
0046AF36  mov      ecx, 0x23e
0046AF3B  mov      edx, 0xd2
0046AF40  mov      eax, dword ptr [eax + 0x330]
0046AF46  mov      ebx, dword ptr [eax]
0046AF48  call     dword ptr [ebx + 0x3c]
0046AF4B  pop      ebx
0046AF4C  ret      
0046AF4D  add      byte ptr [eax], al
0046AF4F  add      al, cl
0046AF51  in       eax, dx
0046AF52  hlt      
0046AF53  out      dx, al

==============================================================================
SpeedButton7Click @ 0x0046af70
==============================================================================
0046AF70  push     ebx
0046AF71  cmp      byte ptr [0x4705ac], 0
0046AF78  jne      0x46af92
0046AF7A  push     0x2030
0046AF7F  push     0x46afac
0046AF84  push     0x46afb8
0046AF89  push     0
0046AF8B  call     0x406528
0046AF90  pop      ebx
0046AF91  ret      
0046AF92  mov      ecx, 0x23e
0046AF97  mov      edx, 0x136
0046AF9C  mov      eax, dword ptr [eax + 0x310]
0046AFA2  mov      ebx, dword ptr [eax]
0046AFA4  call     dword ptr [ebx + 0x3c]
0046AFA7  pop      ebx
0046AFA8  ret      
0046AFA9  add      byte ptr [eax], al
0046AFAB  add      al, cl
0046AFAD  in       eax, dx
0046AFAE  hlt      
0046AFAF  out      dx, al

==============================================================================
SpeedButton8Click @ 0x0046afcc
==============================================================================
0046AFCC  push     ebx
0046AFCD  cmp      byte ptr [0x4705ac], 0
0046AFD4  jne      0x46afee
0046AFD6  push     0x2030
0046AFDB  push     0x46b00c
0046AFE0  push     0x46b018
0046AFE5  push     0
0046AFE7  call     0x406528
0046AFEC  pop      ebx
0046AFED  ret      
0046AFEE  mov      byte ptr [0x46cc40], 0
0046AFF5  mov      ecx, 0x23e
0046AFFA  mov      edx, 0x19a
0046AFFF  mov      eax, dword ptr [eax + 0x31c]
0046B005  mov      ebx, dword ptr [eax]
0046B007  call     dword ptr [ebx + 0x3c]
0046B00A  pop      ebx
0046B00B  ret      
0046B00C  enter    -0xb13, -0x12

==============================================================================
SpeedButton9Click @ 0x0046b02c
==============================================================================
0046B02C  push     ebx
0046B02D  mov      ecx, 0x23e
0046B032  mov      edx, 0x1fe
0046B037  mov      eax, dword ptr [eax + 0x354]
0046B03D  mov      ebx, dword ptr [eax]
0046B03F  call     dword ptr [ebx + 0x3c]
0046B042  pop      ebx
0046B043  ret      

==============================================================================
SpeedButton10Click @ 0x0046b044
==============================================================================
0046B044  call     0x43c3b0
0046B049  ret      
0046B04A  mov      eax, eax

==============================================================================
N18Click @ 0x0046b04c
==============================================================================
0046B04C  push     ebx
0046B04D  push     esi
0046B04E  push     edi
0046B04F  push     ebp
0046B050  add      esp, -8
0046B053  mov      esi, eax
0046B055  mov      ebx, 0x470530
0046B05A  mov      ebp, 0x4705e8
0046B05F  mov      byte ptr [0x4705ac], 6
0046B066  mov      eax, esi
0046B068  call     0x45d8c8
0046B06D  mov      ecx, esp
0046B06F  mov      eax, dword ptr [ebx]
0046B071  add      eax, dword ptr [ebx + 8]
0046B074  sar      eax, 1
0046B076  jns      0x46b07b
0046B078  adc      eax, 0
0046B07B  mov      edx, dword ptr [ebx + 4]
0046B07E  call     0x40c6d0
0046B083  mov      eax, dword ptr [esp]
0046B086  mov      dword ptr [ebp], eax
0046B089  mov      eax, dword ptr [esp + 4]
0046B08D  mov      dword ptr [ebp + 4], eax
0046B090  mov      ecx, esp
0046B092  mov      edx, dword ptr [ebx + 0xc]
0046B095  mov      edi, dword ptr [ebx + 4]
0046B098  sub      edx, edi
0046B09A  test     edx, edx
0046B09C  jns      0x46b0a1
0046B09E  add      edx, 3
0046B0A1  sar      edx, 2
0046B0A4  add      edx, edi
0046B0A6  mov      eax, dword ptr [ebx + 8]
0046B0A9  call     0x40c6d0
0046B0AE  mov      eax, dword ptr [esp]
0046B0B1  mov      dword ptr [ebp + 8], eax
0046B0B4  mov      eax, dword ptr [esp + 4]
0046B0B8  mov      dword ptr [ebp + 0xc], eax
0046B0BB  mov      ecx, esp
0046B0BD  mov      eax, dword ptr [ebx + 0xc]
0046B0C0  mov      edi, dword ptr [ebx + 4]
0046B0C3  sub      eax, edi
0046B0C5  test     eax, eax
0046B0C7  jns      0x46b0cc
0046B0C9  add      eax, 3
0046B0CC  sar      eax, 2
0046B0CF  lea      edx, [eax + eax*2]
0046B0D2  add      edx, edi
0046B0D4  mov      eax, dword ptr [ebx + 8]
0046B0D7  call     0x40c6d0
0046B0DC  mov      eax, dword ptr [esp]
0046B0DF  mov      dword ptr [ebp + 0x10], eax
0046B0E2  mov      eax, dword ptr [esp + 4]
0046B0E6  mov      dword ptr [ebp + 0x14], eax
0046B0E9  mov      ecx, esp
0046B0EB  mov      eax, dword ptr [ebx]
0046B0ED  add      eax, dword ptr [ebx + 8]
0046B0F0  sar      eax, 1
0046B0F2  jns      0x46b0f7
0046B0F4  adc      eax, 0
0046B0F7  mov      edx, dword ptr [ebx + 0xc]
0046B0FA  call     0x40c6d0
0046B0FF  mov      eax, dword ptr [esp]
0046B102  mov      dword ptr [ebp + 0x18], eax
0046B105  mov      eax, dword ptr [esp + 4]
0046B109  mov      dword ptr [ebp + 0x1c], eax
0046B10C  mov      ecx, esp
0046B10E  mov      eax, dword ptr [ebx + 0xc]
0046B111  mov      edi, dword ptr [ebx + 4]
0046B114  sub      eax, edi
0046B116  test     eax, eax
0046B118  jns      0x46b11d
0046B11A  add      eax, 3
0046B11D  sar      eax, 2
0046B120  lea      edx, [eax + eax*2]
0046B123  add      edx, edi
0046B125  mov      eax, dword ptr [ebx]
0046B127  call     0x40c6d0
0046B12C  mov      eax, dword ptr [esp]
0046B12F  mov      dword ptr [ebp + 0x20], eax
0046B132  mov      eax, dword ptr [esp + 4]
0046B136  mov      dword ptr [ebp + 0x24], eax
0046B139  mov      ecx, esp
0046B13B  mov      edx, dword ptr [ebx + 0xc]
0046B13E  mov      edi, dword ptr [ebx + 4]
0046B141  sub      edx, edi
0046B143  test     edx, edx
0046B145  jns      0x46b14a
0046B147  add      edx, 3
0046B14A  sar      edx, 2
0046B14D  add      edx, edi
0046B14F  mov      eax, dword ptr [ebx]
0046B151  call     0x40c6d0
0046B156  mov      eax, dword ptr [esp]
0046B159  mov      dword ptr [ebp + 0x28], eax
0046B15C  mov      eax, dword ptr [esp + 4]
0046B160  mov      dword ptr [ebp + 0x2c], eax
0046B163  push     esi
0046B164  mov      esi, ebp
0046B166  mov      edi, 0x470618
0046B16B  mov      ecx, 0xc
0046B170  rep movsd dword ptr es:[edi], dword ptr [esi]
0046B172  pop      esi
0046B173  mov      byte ptr [0x46cc38], 0
0046B17A  xor      edx, edx
0046B17C  mov      eax, dword ptr [esi + 0x374]
0046B182  call     0x423218
0046B187  mov      eax, dword ptr [esi + 0x350]
0046B18D  mov      eax, dword ptr [eax + 0x28]
0046B190  call     0x459618
0046B195  pop      ecx
0046B196  pop      edx
0046B197  pop      ebp
0046B198  pop      edi
0046B199  pop      esi
0046B19A  pop      ebx
0046B19B  ret      
0046B19C  push     ebp
0046B19D  mov      ebp, esp
0046B19F  xor      eax, eax
0046B1A1  push     ebp
0046B1A2  push     0x46b1c1
0046B1A7  push     dword ptr fs:[eax]
0046B1AA  mov      dword ptr fs:[eax], esp
0046B1AD  inc      dword ptr [0x470648]
0046B1B3  xor      eax, eax
0046B1B5  pop      edx
0046B1B6  pop      ecx
0046B1B7  pop      ecx
0046B1B8  mov      dword ptr fs:[eax], edx
0046B1BB  push     0x46b1c8
0046B1C0  ret      
0046B1C1  jmp      0x40341c
0046B1C6  jmp      0x46b1c0
0046B1C8  pop      ebp
0046B1C9  ret      
0046B1CA  mov      eax, eax
0046B1CC  sub      dword ptr [0x470648], 1
0046B1D3  ret      
0046B1D4  push     ebp
0046B1D5  mov      ebp, esp
0046B1D7  xor      eax, eax
0046B1D9  push     ebp
0046B1DA  push     0x46b1f9
0046B1DF  push     dword ptr fs:[eax]
0046B1E2  mov      dword ptr fs:[eax], esp
0046B1E5  inc      dword ptr [0x47064c]
0046B1EB  xor      eax, eax
0046B1ED  pop      edx
0046B1EE  pop      ecx
0046B1EF  pop      ecx
0046B1F0  mov      dword ptr fs:[eax], edx
0046B1F3  push     0x46b200
0046B1F8  ret      
0046B1F9  jmp      0x40341c
0046B1FE  jmp      0x46b1f8
0046B200  pop      ebp
0046B201  ret      
0046B202  mov      eax, eax
0046B204  sub      dword ptr [0x47064c], 1
0046B20B  ret      
0046B20C  push     ebp
0046B20D  mov      ebp, esp
0046B20F  xor      eax, eax
0046B211  push     ebp
0046B212  push     0x46b22b
0046B217  push     dword ptr fs:[eax]
0046B21A  mov      dword ptr fs:[eax], esp
0046B21D  xor      eax, eax
0046B21F  pop      edx
0046B220  pop      ecx
0046B221  pop      ecx
0046B222  mov      dword ptr fs:[eax], edx
0046B225  push     0x46b232
0046B22A  ret      
0046B22B  jmp      0x40341c
0046B230  jmp      0x46b22a
0046B232  pop      ebp
0046B233  ret      
0046B234  xor      dword ptr [eax], eax
0046B236  add      byte ptr [eax], al
0046B238  cmp      al, 0xb2
0046B23A  inc      esi
0046B23B  add      al, bl
0046B23D  pop      ebp
0046B23E  inc      eax
0046B23F  add      byte ptr [eax + 0x7400405d], ch
0046B245  pop      ebx
0046B246  inc      eax
0046B247  add      byte ptr [ebx + ebx*2], cl
0046B24A  inc      eax
0046B24B  add      ah, dl
0046B24D  push     0x68a40040
0046B252  inc      eax
0046B253  add      al, bl
0046B255  mov      byte ptr [ecx], 0xa8
0046B259  mov      byte ptr [ecx], 0xc
0046B25D  imul     eax, dword ptr [eax], 0x4068dc
0046B264  add      byte ptr [edx - 0x562fffc0], ch
0046B26A  inc      eax
0046B26B  add      byte ptr [edi + edi*4 + 0x41], bl
0046B26F  add      byte ptr [edi + edi*4], ch
0046B272  inc      ecx
0046B273  add      ah, cl
0046B275  imul     eax, dword ptr [eax], -0x64
0046B279  imul     eax, dword ptr [eax], 0x48
0046B27D  test     eax, 0xa7fc0040
0046B282  inc      eax
0046B283  add      ah, bl
0046B285  mov      dl, 0x40
0046B287  add      byte ptr [edx + esi*4 - 0x5267ffc0], cl
0046B28E  inc      eax
0046B28F  add      byte ptr [eax - 0x53], ch
0046B292  inc      eax
0046B293  add      ah, dh
0046B295  xor      eax, dword ptr [ecx]
0046B298  dec      eax
0046B299  xor      eax, dword ptr [ecx]
0046B29C  insb     byte ptr es:[edi], dx
0046B29D  mov      ebp, 0xbc980041
0046B2A2  inc      ecx
0046B2A3  add      byte ptr [eax + 0x70004301], ah
0046B2A9  add      dword ptr [ebx], eax
0046B2AC  sbb      bh, al
0046B2AE  inc      ecx
0046B2AF  add      al, ch
0046B2B1  mov      byte ptr [ecx], 0x30
0046B2B5  inc      esi
0046B2B6  inc      ebx
0046B2B7  add      ah, dl
0046B2B9  inc      ebp
0046B2BA  inc      ebx
0046B2BB  add      byte ptr [edi + edx*8 - 0x28b7ffbe], bl
0046B2C2  inc      edx
0046B2C3  add      al, dh
0046B2C5  in       eax, 0x42
0046B2C7  add      al, al
0046B2C9  in       eax, 0x42
0046B2CB  add      byte ptr [ebp - 0x1a93ffbf], bl
0046B2D2  inc      ecx
0046B2D3  add      al, ah
0046B2D5  in       eax, 0x41
0046B2D7  add      byte ptr [ebp - 0x1873ffbf], ah
0046B2DE  inc      ecx
0046B2DF  add      byte ptr [edi + 0x41], bl
0046B2E3  add      byte ptr [eax], cl
0046B2E5  retf     
0046B2E6  inc      ecx
0046B2E7  add      al, bl
0046B2E9  retf     0x41
0046B2EC  nop      
0046B2ED  mov      dword ptr [ecx], 0x41c760
0046B2F4  aam      0xc7
0046B2F6  inc      ecx
0046B2F7  add      byte ptr [eax + 0x580041c7], bl
0046B2FD  mov      dword ptr [ecx], 0x41c728
0046B304  or       al, 6
0046B306  inc      esp
0046B307  add      byte ptr [eax + 0x64004405], bh
0046B30D  push     es
0046B30E  inc      esp
0046B30F  add      byte ptr [esi + eax], dh
0046B312  inc      esp
0046B313  add      byte ptr [eax + 0x60004425], dl
0046B319  and      eax, 0x25580044
0046B31E  inc      esp
0046B31F  add      byte ptr [eax], ch
0046B321  and      eax, 0x31c40044
0046B326  inc      esp
0046B327  add      byte ptr [eax + 0x31], ch
0046B32A  inc      esp
0046B32B  add      byte ptr [eax], bl
0046B32D  xor      al, byte ptr [eax + eax - 0x18]
0046B331  xor      dword ptr [eax + eax - 0x14], eax
0046B335  cmp      byte ptr [eax + eax - 0x44], al
0046B339  cmp      byte ptr [eax + eax - 0x3c], al
0046B33D  cmp      dword ptr [eax + eax - 0x6c], eax
0046B341  cmp      dword ptr [eax + eax + 0x30], eax
0046B345  dec      edx
0046B346  inc      esp
0046B347  add      al, bh
0046B349  dec      ecx
0046B34A  inc      esp
0046B34B  add      al, dh
0046B34D  outsb    dx, byte ptr [esi]
0046B34E  inc      esp
0046B34F  add      byte ptr [esi + ebp*2 + 0x6f940044], bl
0046B356  inc      esp
0046B357  add      byte ptr [eax + 0x6f], bl
0046B35A  inc      esp
0046B35B  add      byte ptr [eax + 0x740044f6], dh
0046B361  test     byte ptr [eax + eax - 8], 0x90
0046B366  inc      ebp
0046B367  add      byte ptr [eax + edx*4 - 0x600fffbb], bh
0046B36E  inc      ebp
0046B36F  add      al, al
0046B371  lahf     
0046B372  inc      ebp
0046B373  add      byte ptr [eax - 0x60], ah
0046B376  inc      ebp
0046B377  add      byte ptr [eax], dh
0046B379  mov      al, byte ptr [0xa0280045]
0046B37E  inc      ebp
0046B37F  add      al, bh
0046B381  lahf     
0046B382  inc      ebp
0046B383  add      byte ptr [eax + 0x680045a0], bl
0046B389  mov      al, byte ptr [0xa1cc0045]
0046B38E  inc      ebp
0046B38F  add      byte ptr [eax - 0x5f], ch
0046B392  inc      ebp
0046B393  add      byte ptr [ebx + eax*8 + 0x45], dl
0046B397  add      byte ptr [ebx + eax*8], bl
0046B39A  inc      ebp
0046B39B  add      byte ptr [ebx + eax*8 - 0x3c83ffbb], ch
0046B3A2  inc      ebp
0046B3A3  add      byte ptr [ebp + eax*8 - 0x3a73ffbb], bh
0046B3AA  inc      ebp
0046B3AB  add      ah, cl
0046B3AD  mov      cl, 0x46
0046B3AF  add      byte ptr [ecx + esi*4 - 0x4dfbffba], bl
0046B3B6  inc      esi
0046B3B7  add      ah, dl
0046B3B9  mov      cl, 0x46
0046B3BB  add      byte ptr [eax], al
0046B3BD  add      byte ptr [eax], al
0046B3BF  add      byte ptr [edx + esi*4], cl
0046B3C2  inc      esi
0046B3C3  add      byte ptr [ebp - 0x75], dl
0046B3C6  in       al, dx
0046B3C7  add      esp, -0xc
0046B3CA  mov      eax, 0x46b234
0046B3CF  call     0x405d74
0046B3D4  mov      eax, dword ptr [0x46cec8]
0046B3D9  mov      eax, dword ptr [eax]
0046B3DB  call     0x43f3f4
0046B3E0  mov      ecx, dword ptr [0x46cd28]
0046B3E6  mov      eax, dword ptr [0x46cec8]
0046B3EB  mov      eax, dword ptr [eax]
0046B3ED  mov      edx, dword ptr [0x45c5c4]
0046B3F3  call     0x43f40c
0046B3F8  mov      eax, dword ptr [0x46cec8]
0046B3FD  mov      eax, dword ptr [eax]
0046B3FF  call     0x43f48c
0046B404  call     0x40382c
0046B409  lea      eax, [eax]
0046B40C  add      byte ptr [eax], al
0046B40E  add      byte ptr [eax], al
0046B410  add      byte ptr [eax], al
0046B412  add      byte ptr [eax], al
0046B414  add      byte ptr [eax], al
0046B416  add      byte ptr [eax], al
0046B418  add      byte ptr [eax], al
0046B41A  add      byte ptr [eax], al
0046B41C  add      byte ptr [eax], al
0046B41E  add      byte ptr [eax], al
0046B420  add      byte ptr [eax], al
0046B422  add      byte ptr [eax], al
0046B424  add      byte ptr [eax], al
0046B426  add      byte ptr [eax], al
0046B428  add      byte ptr [eax], al
0046B42A  add      byte ptr [eax], al
0046B42C  add      byte ptr [eax], al
0046B42E  add      byte ptr [eax], al
0046B430  add      byte ptr [eax], al
0046B432  add      byte ptr [eax], al
0046B434  add      byte ptr [eax], al
0046B436  add      byte ptr [eax], al
0046B438  add      byte ptr [eax], al
0046B43A  add      byte ptr [eax], al
0046B43C  add      byte ptr [eax], al
0046B43E  add      byte ptr [eax], al
0046B440  add      byte ptr [eax], al
0046B442  add      byte ptr [eax], al
0046B444  add      byte ptr [eax], al
0046B446  add      byte ptr [eax], al
0046B448  add      byte ptr [eax], al
0046B44A  add      byte ptr [eax], al
0046B44C  add      byte ptr [eax], al
0046B44E  add      byte ptr [eax], al
0046B450  add      byte ptr [eax], al
0046B452  add      byte ptr [eax], al
0046B454  add      byte ptr [eax], al
0046B456  add      byte ptr [eax], al
0046B458  add      byte ptr [eax], al
0046B45A  add      byte ptr [eax], al
0046B45C  add      byte ptr [eax], al
0046B45E  add      byte ptr [eax], al
0046B460  add      byte ptr [eax], al
0046B462  add      byte ptr [eax], al
0046B464  add      byte ptr [eax], al
0046B466  add      byte ptr [eax], al
0046B468  add      byte ptr [eax], al
0046B46A  add      byte ptr [eax], al
0046B46C  add      byte ptr [eax], al
0046B46E  add      byte ptr [eax], al
0046B470  add      byte ptr [eax], al
0046B472  add      byte ptr [eax], al
0046B474  add      byte ptr [eax], al
0046B476  add      byte ptr [eax], al
0046B478  add      byte ptr [eax], al
0046B47A  add      byte ptr [eax], al
0046B47C  add      byte ptr [eax], al
0046B47E  add      byte ptr [eax], al
0046B480  add      byte ptr [eax], al
0046B482  add      byte ptr [eax], al
0046B484  add      byte ptr [eax], al
0046B486  add      byte ptr [eax], al
0046B488  add      byte ptr [eax], al
0046B48A  add      byte ptr [eax], al
0046B48C  add      byte ptr [eax], al
0046B48E  add      byte ptr [eax], al
0046B490  add      byte ptr [eax], al
0046B492  add      byte ptr [eax], al
0046B494  add      byte ptr [eax], al
0046B496  add      byte ptr [eax], al
0046B498  add      byte ptr [eax], al
0046B49A  add      byte ptr [eax], al
0046B49C  add      byte ptr [eax], al
0046B49E  add      byte ptr [eax], al
0046B4A0  add      byte ptr [eax], al
0046B4A2  add      byte ptr [eax], al
0046B4A4  add      byte ptr [eax], al
0046B4A6  add      byte ptr [eax], al
0046B4A8  add      byte ptr [eax], al
0046B4AA  add      byte ptr [eax], al
0046B4AC  add      byte ptr [eax], al
0046B4AE  add      byte ptr [eax], al
0046B4B0  add      byte ptr [eax], al
0046B4B2  add      byte ptr [eax], al
0046B4B4  add      byte ptr [eax], al
0046B4B6  add      byte ptr [eax], al
0046B4B8  add      byte ptr [eax], al
0046B4BA  add      byte ptr [eax], al
0046B4BC  add      byte ptr [eax], al
0046B4BE  add      byte ptr [eax], al
0046B4C0  add      byte ptr [eax], al
0046B4C2  add      byte ptr [eax], al
0046B4C4  add      byte ptr [eax], al
0046B4C6  add      byte ptr [eax], al
0046B4C8  add      byte ptr [eax], al
0046B4CA  add      byte ptr [eax], al
0046B4CC  add      byte ptr [eax], al
0046B4CE  add      byte ptr [eax], al
0046B4D0  add      byte ptr [eax], al
0046B4D2  add      byte ptr [eax], al
0046B4D4  add      byte ptr [eax], al
0046B4D6  add      byte ptr [eax], al
0046B4D8  add      byte ptr [eax], al
0046B4DA  add      byte ptr [eax], al
0046B4DC  add      byte ptr [eax], al
0046B4DE  add      byte ptr [eax], al
0046B4E0  add      byte ptr [eax], al
0046B4E2  add      byte ptr [eax], al
0046B4E4  add      byte ptr [eax], al
0046B4E6  add      byte ptr [eax], al
0046B4E8  add      byte ptr [eax], al
0046B4EA  add      byte ptr [eax], al
0046B4EC  add      byte ptr [eax], al
0046B4EE  add      byte ptr [eax], al
0046B4F0  add      byte ptr [eax], al
0046B4F2  add      byte ptr [eax], al
0046B4F4  add      byte ptr [eax], al
0046B4F6  add      byte ptr [eax], al
0046B4F8  add      byte ptr [eax], al
0046B4FA  add      byte ptr [eax], al
0046B4FC  add      byte ptr [eax], al
0046B4FE  add      byte ptr [eax], al
0046B500  add      byte ptr [eax], al
0046B502  add      byte ptr [eax], al
0046B504  add      byte ptr [eax], al
0046B506  add      byte ptr [eax], al
0046B508  add      byte ptr [eax], al
0046B50A  add      byte ptr [eax], al
0046B50C  add      byte ptr [eax], al
0046B50E  add      byte ptr [eax], al
0046B510  add      byte ptr [eax], al
0046B512  add      byte ptr [eax], al
0046B514  add      byte ptr [eax], al
0046B516  add      byte ptr [eax], al
0046B518  add      byte ptr [eax], al
0046B51A  add      byte ptr [eax], al
0046B51C  add      byte ptr [eax], al
0046B51E  add      byte ptr [eax], al
0046B520  add      byte ptr [eax], al
0046B522  add      byte ptr [eax], al
0046B524  add      byte ptr [eax], al
0046B526  add      byte ptr [eax], al
0046B528  add      byte ptr [eax], al
0046B52A  add      byte ptr [eax], al
0046B52C  add      byte ptr [eax], al
0046B52E  add      byte ptr [eax], al
0046B530  add      byte ptr [eax], al
0046B532  add      byte ptr [eax], al
0046B534  add      byte ptr [eax], al
0046B536  add      byte ptr [eax], al
0046B538  add      byte ptr [eax], al
0046B53A  add      byte ptr [eax], al
0046B53C  add      byte ptr [eax], al
0046B53E  add      byte ptr [eax], al
0046B540  add      byte ptr [eax], al
0046B542  add      byte ptr [eax], al
0046B544  add      byte ptr [eax], al
0046B546  add      byte ptr [eax], al
0046B548  add      byte ptr [eax], al
0046B54A  add      byte ptr [eax], al
0046B54C  add      byte ptr [eax], al
0046B54E  add      byte ptr [eax], al
0046B550  add      byte ptr [eax], al
0046B552  add      byte ptr [eax], al
0046B554  add      byte ptr [eax], al
0046B556  add      byte ptr [eax], al
0046B558  add      byte ptr [eax], al
0046B55A  add      byte ptr [eax], al
0046B55C  add      byte ptr [eax], al
0046B55E  add      byte ptr [eax], al
0046B560  add      byte ptr [eax], al
0046B562  add      byte ptr [eax], al
0046B564  add      byte ptr [eax], al
0046B566  add      byte ptr [eax], al
0046B568  add      byte ptr [eax], al
0046B56A  add      byte ptr [eax], al
0046B56C  add      byte ptr [eax], al
0046B56E  add      byte ptr [eax], al
0046B570  add      byte ptr [eax], al
0046B572  add      byte ptr [eax], al
0046B574  add      byte ptr [eax], al
0046B576  add      byte ptr [eax], al
0046B578  add      byte ptr [eax], al
0046B57A  add      byte ptr [eax], al
0046B57C  add      byte ptr [eax], al
0046B57E  add      byte ptr [eax], al
0046B580  add      byte ptr [eax], al
0046B582  add      byte ptr [eax], al
0046B584  add      byte ptr [eax], al
0046B586  add      byte ptr [eax], al
0046B588  add      byte ptr [eax], al
0046B58A  add      byte ptr [eax], al
0046B58C  add      byte ptr [eax], al
0046B58E  add      byte ptr [eax], al
0046B590  add      byte ptr [eax], al
0046B592  add      byte ptr [eax], al
0046B594  add      byte ptr [eax], al
0046B596  add      byte ptr [eax], al
0046B598  add      byte ptr [eax], al
0046B59A  add      byte ptr [eax], al
0046B59C  add      byte ptr [eax], al
0046B59E  add      byte ptr [eax], al
0046B5A0  add      byte ptr [eax], al
0046B5A2  add      byte ptr [eax], al
0046B5A4  add      byte ptr [eax], al
0046B5A6  add      byte ptr [eax], al
0046B5A8  add      byte ptr [eax], al
0046B5AA  add      byte ptr [eax], al
0046B5AC  add      byte ptr [eax], al
0046B5AE  add      byte ptr [eax], al
0046B5B0  add      byte ptr [eax], al
0046B5B2  add      byte ptr [eax], al
0046B5B4  add      byte ptr [eax], al
0046B5B6  add      byte ptr [eax], al
0046B5B8  add      byte ptr [eax], al
0046B5BA  add      byte ptr [eax], al
0046B5BC  add      byte ptr [eax], al
0046B5BE  add      byte ptr [eax], al
0046B5C0  add      byte ptr [eax], al
0046B5C2  add      byte ptr [eax], al
0046B5C4  add      byte ptr [eax], al
0046B5C6  add      byte ptr [eax], al
0046B5C8  add      byte ptr [eax], al
0046B5CA  add      byte ptr [eax], al
0046B5CC  add      byte ptr [eax], al
0046B5CE  add      byte ptr [eax], al
0046B5D0  add      byte ptr [eax], al
0046B5D2  add      byte ptr [eax], al
0046B5D4  add      byte ptr [eax], al
0046B5D6  add      byte ptr [eax], al
0046B5D8  add      byte ptr [eax], al
0046B5DA  add      byte ptr [eax], al
0046B5DC  add      byte ptr [eax], al
0046B5DE  add      byte ptr [eax], al
0046B5E0  add      byte ptr [eax], al
0046B5E2  add      byte ptr [eax], al
0046B5E4  add      byte ptr [eax], al
0046B5E6  add      byte ptr [eax], al
0046B5E8  add      byte ptr [eax], al
0046B5EA  add      byte ptr [eax], al
0046B5EC  add      byte ptr [eax], al
0046B5EE  add      byte ptr [eax], al
0046B5F0  add      byte ptr [eax], al
0046B5F2  add      byte ptr [eax], al
0046B5F4  add      byte ptr [eax], al
0046B5F6  add      byte ptr [eax], al
0046B5F8  add      byte ptr [eax], al
0046B5FA  add      byte ptr [eax], al
0046B5FC  add      byte ptr [eax], al
0046B5FE  add      byte ptr [eax], al
0046B600  xor      dl, byte ptr [ebx]
0046B602  mov      eax, eax
0046B604  add      al, byte ptr [eax]
0046B606  mov      eax, eax
0046B608  add      byte ptr [ebp + 0x40], cl
0046B60E  add      byte ptr [eax], al
0046B610  add      byte ptr [eax], al
0046B612  add      byte ptr [eax], al
0046B614  call     0x7046f639
0046B619  and      al, byte ptr [eax]
0046B61C  in       al, 0x25
0046B61E  inc      eax
0046B61F  add      byte ptr [edx], dh
0046B621  pop      ds
0046B622  mov      eax, eax
0046B624  push     edx
0046B625  jne      0x46b695
0046B627  je       0x46b692
0046B629  insd     dword ptr es:[edi], dx
0046B62A  and      byte ptr gs:[ebp + 0x72], ah
0046B62E  jb       0x46b69f
0046B630  jb       0x46b652
0046B632  and      byte ptr [eax], ah
0046B634  and      byte ptr [eax], ah
0046B636  popal    
0046B637  je       0x46b659
0046B639  xor      byte ptr [eax], dh
0046B63B  xor      byte ptr [eax], dh
0046B63D  xor      byte ptr [eax], dh
0046B63F  xor      byte ptr [eax], dh
0046B641  add      byte ptr [ebx + 0x727245c0], cl
0046B647  outsd    dx, dword ptr [esi]
0046B648  jb       0x46b64a
0046B64A  mov      eax, eax
0046B64C  xor      byte ptr [ecx], dh
0046B64E  xor      dh, byte ptr [ebx]
0046B650  xor      al, 0x35
0046B652  aaa      
0046B654  cmp      byte ptr [ecx], bh
0046B656  inc      ecx
0046B657  inc      edx
0046B658  inc      ebx
0046B659  inc      esp
0046B65A  inc      ebp
0046B65B  inc      esi
0046B65C  and      byte ptr [eax], ah
0046B65E  and      byte ptr [eax], ah
0046B660  and      byte ptr [eax], ah
0046B662  and      byte ptr [eax], ah
0046B664  and      byte ptr [eax], ah
0046B666  and      byte ptr [eax], ah
0046B668  and      byte ptr [eax], ah
0046B66A  and      byte ptr [eax], ah
0046B66C  and      byte ptr [eax], ah
0046B66E  and      byte ptr [eax], ah
0046B670  and      byte ptr [eax], ah
0046B672  and      byte ptr [eax], ah
0046B674  and      byte ptr [eax], ah
0046B676  and      byte ptr [eax], ah
0046B678  and      byte ptr [eax], ah
0046B67A  and      byte ptr [eax], ah
0046B67C  and      byte ptr [eax], ah
0046B67E  and      byte ptr [eax], ah
0046B680  and      byte ptr [eax], ah
0046B682  and      byte ptr [eax], ah
0046B684  and      byte ptr [eax], ah
0046B686  and      byte ptr [eax], ah
0046B688  and      byte ptr [eax], ah
0046B68A  and      byte ptr [eax], ah
0046B68C  and      byte ptr [eax], ah
0046B68E  and      byte ptr [eax], ah
0046B690  and      byte ptr [eax], ah
0046B692  and      byte ptr [eax], ah
0046B694  and      byte ptr [eax], ah
0046B696  and      byte ptr [eax], ah
0046B698  and      byte ptr [eax], ah
0046B69A  and      byte ptr [eax], ah
0046B69C  or       eax, 0xc08b0a
0046B6A1  add      byte ptr [eax], al
0046B6A3  add      byte ptr [eax], al
0046B6A5  add      byte ptr [eax], al
0046B6A7  add      byte ptr [eax], al
0046B6A9  add      byte ptr [eax], al
0046B6AB  add      byte ptr [eax], al
0046B6AD  add      byte ptr [eax], al
0046B6AF  add      byte ptr [eax], al
0046B6B1  add      byte ptr [eax], al
0046B6B3  add      byte ptr [eax], al
0046B6B5  add      byte ptr [eax], al
0046B6B7  add      byte ptr [eax], al
0046B6B9  add      byte ptr [eax], al
0046B6BB  add      byte ptr [eax], al
0046B6BD  add      byte ptr [eax], al
0046B6BF  add      byte ptr [eax], al
0046B6C1  add      byte ptr [eax], al
0046B6C3  add      byte ptr [eax], al
0046B6C5  add      byte ptr [eax], al
0046B6C7  add      byte ptr [eax], al
0046B6C9  add      byte ptr [eax], al
0046B6CB  add      byte ptr [eax], al
0046B6CD  add      byte ptr [eax], al
0046B6CF  add      byte ptr [eax], al
0046B6D1  add      byte ptr [eax], al
0046B6D3  add      byte ptr [eax], al
0046B6D5  add      byte ptr [eax], al
0046B6D7  add      byte ptr [eax], al
0046B6D9  add      byte ptr [eax], al
0046B6DB  add      byte ptr [eax], al
0046B6DD  add      byte ptr [eax], al
0046B6DF  add      byte ptr [eax], al
0046B6E1  add      byte ptr [eax], al
0046B6E3  add      byte ptr [eax], al
0046B6E5  add      byte ptr [eax], al
0046B6E7  add      byte ptr [eax], al
0046B6E9  add      byte ptr [eax], al
0046B6EB  add      byte ptr [eax], al
0046B6ED  add      byte ptr [eax], al
0046B6EF  add      al, cl
0046B6F1  jne      0x46b733
0046B6F3  add      byte ptr [eax], al
0046B6F5  add      byte ptr [eax], al
0046B6F7  add      byte ptr [eax], al
0046B6F9  add      byte ptr [eax], al
0046B6FB  add      byte ptr [eax], al
0046B6FD  add      byte ptr [eax], al
0046B6FF  add      byte ptr [eax], 0
0046B702  add      byte ptr [eax], al
0046B705  add      byte ptr [eax], al
0046B707  rol      byte ptr [eax], 0
0046B70A  add      byte ptr [eax], al
0046B70C  add      byte ptr [eax], al
0046B70E  add      byte ptr [eax], al
0046B710  add      dword ptr [eax], eax
0046B712  add      byte ptr [eax], al
0046B714  add      al, byte ptr [eax]
0046B716  add      byte ptr [eax], al
0046B718  add      eax, dword ptr [eax]
0046B71A  add      byte ptr [eax], al
0046B71C  add      byte ptr [eax], al
0046B71E  add      byte ptr [eax], al
0046B720  add      byte ptr [eax], al
0046B722  add      byte ptr [eax], al
0046B724  insb     byte ptr es:[edi], dx
0046B725  push     0x40
0046B727  add      byte ptr [edx + ebp*2 + 0x40], dh
0046B72B  add      byte ptr [edx + ebp*2 + 0x40], bh
0046B72F  add      byte ptr [edx + ebp*2 + 0x6a8c0040], al
0046B736  inc      eax
0046B737  add      byte ptr [edx + ebp*2 + 0x6a9c0040], dl
0046B73E  inc      eax
0046B73F  add      byte ptr [edx + ebp*2 + 0x6aac0040], ah
0046B746  inc      eax
0046B747  add      byte ptr [edx + ebp*2 + 0x6abc0040], dh
0046B74E  inc      eax
0046B74F  add      ah, al
0046B751  push     0x40
0046B753  add      ah, cl
0046B755  push     0x40
0046B757  add      ah, dl
0046B759  push     0x40
0046B75B  add      ah, bl
0046B75D  push     0x40
0046B75F  add      ah, ah
0046B761  push     0x40
0046B763  add      ah, ch
0046B765  push     0x40
0046B767  add      ah, dh
0046B769  push     0x40
0046B76B  add      ah, bh
0046B76D  push     0x40
0046B76F  add      byte ptr [ebx + ebp*2], al
0046B772  inc      eax
0046B773  add      byte ptr [ebx + ebp*2], cl
0046B776  inc      eax
0046B777  add      byte ptr [ebx + ebp*2], dl
0046B77A  inc      eax
0046B77B  add      byte ptr [ebx + ebp*2], bl
0046B77E  inc      eax
0046B77F  add      byte ptr [ebx + ebp*2], ah
0046B782  inc      eax
0046B783  add      byte ptr [ebx + ebp*2], ch
0046B786  inc      eax
0046B787  add      byte ptr [ebx + ebp*2], dh
0046B78A  inc      eax
0046B78B  add      byte ptr [ebx + ebp*2], bh
0046B78E  inc      eax
0046B78F  add      byte ptr [ebx + ebp*2 + 0x40], al
0046B793  add      byte ptr [ebx + ebp*2 + 0x40], cl
0046B797  add      byte ptr [ebx + ebp*2 + 0x40], dl
0046B79B  add      byte ptr [ebx + ebp*2 + 0x40], bl
0046B79F  add      byte ptr [ebx + ebp*2 + 0x40], ah
0046B7A3  add      byte ptr [ebx + ebp*2 + 0x40], ch
0046B7A7  add      byte ptr [ebx + ebp*2 + 0x40], dh
0046B7AB  add      byte ptr [ebx + ebp*2 + 0x40], bh
0046B7AF  add      byte ptr [ebx + ebp*2 + 0x6b8c0040], al
0046B7B6  inc      eax
0046B7B7  add      byte ptr [ebx + ebp*2 + 0x20040], dl
0046B7BE  add      byte ptr [eax], al
0046B7C0  add      byte ptr [eax], al
0046B7C2  add      byte ptr [eax], al
0046B7C4  add      eax, dword ptr [eax]
0046B7C6  add      byte ptr [eax], al
0046B7C8  add      byte ptr [eax], al
0046B7CA  add      byte ptr [eax], al
0046B7CC  add      al, 0
0046B7CE  add      byte ptr [eax], al
0046B7D0  add      byte ptr [eax], al
0046B7D2  add      byte ptr [eax], al
0046B7D4  add      eax, 0
0046B7D9  add      byte ptr [eax], al
0046B7DB  add      byte ptr [eax + eax], ah
0046B7DF  add      byte ptr [eax], al
0046B7E1  add      byte ptr [eax], al
0046B7E3  add      byte ptr [ebp], ah
0046B7E6  add      byte ptr [eax], al
0046B7E8  add      byte ptr [eax], al
0046B7EA  add      byte ptr [eax], al
0046B7EC  push     0
0046B7EE  add      byte ptr [eax], al
0046B7F0  add      byte ptr [eax], al
0046B7F2  add      byte ptr [eax], al
0046B7F4  cld      
0046B7F5  outsb    dx, byte ptr [esi]
0046B7F6  inc      eax
0046B7F7  add      byte ptr [eax], al
0046B7F9  add      byte ptr [eax], al
0046B7FB  add      byte ptr [edi + ebp*2 + 0x40], dl
0046B7FF  add      byte ptr [eax], al
0046B801  add      byte ptr [eax], al
0046B803  add      byte ptr [edi + ebp*2 + 0x40], ch
0046B80A  add      byte ptr [eax], al
0046B80C  pushal   
0046B80D  jo       0x46b84f
0046B80F  add      byte ptr [eax], al
0046B811  add      byte ptr [eax], al
0046B813  add      byte ptr [eax + 0x4070], bh
0046B819  add      byte ptr [eax], al
0046B81B  add      byte ptr [eax], dl
0046B81D  jno      0x46b85f
0046B81F  add      byte ptr [eax], al
0046B821  add      byte ptr [eax], al
0046B823  add      byte ptr [eax + 0x71], ch
0046B826  inc      eax
0046B827  add      byte ptr [eax], al
0046B829  add      byte ptr [eax], al
0046B82B  add      byte ptr [edx + esi*2], bl
0046B82E  inc      eax
0046B82F  add      byte ptr [eax], al
0046B831  add      byte ptr [eax], al
0046B833  add      ah, dl
0046B835  jb       0x46b877
0046B837  add      byte ptr [eax], al
0046B839  add      byte ptr [eax], al
0046B83B  add      byte ptr [ebx + esi*2], dh
0046B83E  inc      eax
0046B83F  add      byte ptr [eax], al
0046B841  add      byte ptr [eax], al
0046B843  add      al, ch
0046B845  jae      0x46b887
0046B847  add      byte ptr [eax], al
0046B849  add      byte ptr [eax], al