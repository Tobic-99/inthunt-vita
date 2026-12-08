/* vita-elf-create appends the import tables behind segment 0 and fails when the next segment starts too close
   ("Cannot allocate N bytes for SCE data at end of segment 0"). Keep at least 4 KB free there, whatever the layout. */
SECTIONS { . = . + 0x1000; } INSERT AFTER .eh_frame;
