GCC = gcc

PROGRAMAS = labRendiDuranR

labRendiDuranR:
    $(GCC) Fuente.c modulo.c -o labRendiDuranR

clear:
    $(RM) $(PROGRAMAS)
