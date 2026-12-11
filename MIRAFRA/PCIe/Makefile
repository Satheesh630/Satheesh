obj-m += pcie_ssd.o
pcie_ssd-y := src/main.o

KDIR := /home/mirafra/rubikpi/kernel/linux-headers-6.8.0-1064-qcom
ARCH := arm64
CROSS_COMPILE := aarch64-linux-gnu-

all:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=$(ARCH) CROSS_COMPILE=$(CROSS_COMPILE) CC=aarch64-linux-gnu-gcc-13 modules

clean:
	$(MAKE) -C $(KDIR) M=$(PWD) clean
