CC = gcc
CC1 = /usr/libexec/gcc/x86_64-linux-gnu/13/cc1
AS = as
LD = /usr/libexec/gcc/x86_64-linux-gnu/13/collect2
LDFLAGS = -plugin /usr/libexec/gcc/x86_64-linux-gnu/13/liblto_plugin.so \
          -plugin-opt=/usr/libexec/gcc/x86_64-linux-gnu/13/lto-wrapper \
          -plugin-opt=-fresolution=/tmp/ccWnJFBl.res \
          -plugin-opt=-pass-through=-lgcc \
          -plugin-opt=-pass-through=-lgcc_s \
          -plugin-opt=-pass-through=-lc \
          -plugin-opt=-pass-through=-lgcc \
          -plugin-opt=-pass-through=-lgcc_s \
          --build-id --eh-frame-hdr -m elf_x86_64 --hash-style=gnu \
          --as-needed -dynamic-linker /lib64/ld-linux-x86-64.so.2 \
          -pie -z now -z relro \
          /usr/lib/gcc/x86_64-linux-gnu/13/../../../x86_64-linux-gnu/Scrt1.o \
          /usr/lib/gcc/x86_64-linux-gnu/13/../../../x86_64-linux-gnu/crti.o \
          /usr/lib/gcc/x86_64-linux-gnu/13/crtbeginS.o \
          -L/usr/lib/gcc/x86_64-linux-gnu/13 \
          -L/usr/lib/gcc/x86_64-linux-gnu/13/../../../x86_64-linux-gnu \
          -L/usr/lib/gcc/x86_64-linux-gnu/13/../../../../lib \
          -L/lib/x86_64-linux-gnu -L/lib/../lib \
          -L/usr/lib/x86_64-linux-gnu -L/usr/lib/../lib \
          -L/usr/lib/gcc/x86_64-linux-gnu/13/../../.. -lgcc \
          --push-state --as-needed -lgcc_s --pop-state -lc -lgcc \
          --push-state --as-needed -lgcc_s --pop-state \
          /usr/lib/gcc/x86_64-linux-gnu/13/crtendS.o \
          /usr/lib/gcc/x86_64-linux-gnu/13/../../../x86_64-linux-gnu/crtn.o

SRC = main.c sum.c
OBJS = main.o sum.o
OUT = prog

%.o: %.c
	@echo "Compiling $< ..."
	cpp $< $*.i
	$(CC1) $*.i -Og -o $*.s
	$(AS) -o $@ $*.s

$(OUT): $(OBJS)
	@echo "Linking..."
	$(LD) -o $@ $^ $(LDFLAGS)

va_arg: va_arg.o
	@echo "Building $@"
	$(LD) -o $@ $^ $(LDFLAGS)

all: $(OUT)

.PHONY: clean
clean:
	@echo "Cleaning up..."
	rm -rf *.i *.s *.o $(OUT) va_arg
