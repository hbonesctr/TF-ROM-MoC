; made from the character roster, don't edit by hand
char_chr_banks = 6
char_r0_tbl:                  ; first 1KB CHR page of the character's bank, 0 = the game's own
  .byte $00,$00,$28,$30,$38,$40,$48,$50
char_flag_tbl:                ; unused_ram_1 ($7B): 00 Ultra Magnus, 11 Rodimus, 0B a drawn character
  .byte $00,$11,$0B,$0B,$0B,$0B,$0B,$0B
char_pal_tbl:                 ; 3 colors each
  .byte $20,$21,$16
  .byte $20,$16,$27
  .byte $20,$12,$16
  .byte $20,$21,$28
  .byte $20,$21,$16
  .byte $20,$12,$16
  .byte $20,$11,$16
  .byte $20,$00,$14
