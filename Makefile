GCC = gcc

PROGRAMAS = labRendiDuranR

labRendiDuranR:
    $(GCC) labRendiDuranR.c modulo.c -o labRendiDuranR

clear:
    $(RM) $(PROGRAMAS)
