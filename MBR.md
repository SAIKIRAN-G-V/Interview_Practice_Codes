**MBR**





💽 What is MBR?

MBR stands for Master Boot Record.



It’s the first sector (512 bytes) of a storage device (like HDD/SSD) that contains:



A bootloader (small code that begins the OS loading process)



A partition table (info about partitions on the disk)



🧠 The MBR is loaded into memory by the BIOS after POST and executed to start the boot process.



📦 Structure of MBR (512 Bytes)

Offset	Size	Description

0x000	446 bytes	Bootstrap code (bootloader)

0x1BE	64 bytes	Partition Table (4 entries × 16 bytes)

0x1FE	2 bytes	Boot Signature (0x55AA)



📌 1. Bootstrap Code (446 bytes)

The first executable code that runs after BIOS.



Its job: Find the active partition and jump to its boot sector.



Simple, because only 446 bytes are available.



📌 2. Partition Table (64 bytes)

Stores info about up to 4 primary partitions.



Each partition entry = 16 bytes, holding:



Boot flag (active = 0x80)



Start CHS address



Partition type (e.g., Linux, FAT32, NTFS)



End CHS address



LBA (start sector)



Total sectors



Example Entry Breakdown (16 bytes):

Offset	Field	Example

0x00	Boot flag	0x80 = active

0x01–0x03	Start CHS	Obsolete (modern BIOS uses LBA)

0x04	Partition type	0x83 = Linux

0x05–0x07	End CHS	—

0x08–0x0B	Start LBA	e.g., sector 2048

0x0C–0x0F	Total sectors	e.g., 2,048,000 sectors



📌 3. Boot Signature (2 bytes)

Always ends with 0x55AA.



If missing, BIOS will refuse to boot from that disk.



⚠️ MBR Limitations

Limitation	Details

🧱 Max partitions	4 primary (or 3 + 1 extended)

🧮 Max disk size	2 TB (due to 32-bit LBA addressing)

🔐 No redundancy	Single copy; if corrupted, boot fails

📅 Old format	Used in legacy BIOS systems only



✅ MBR vs GPT (Comparison)

Feature	MBR	GPT

Boot Method	Legacy BIOS	UEFI

Max Partitions	4	128 (Windows/Linux)

Max Disk Size	2 TB	> 9 ZB (zettabytes)

Redundancy	❌ No	✅ Yes (backup GPT)

Partition Table	Fixed 64 bytes	GUID-based, extensible

Boot Signature	0x55AA	Uses .efi files in EFI partition



🔁 MBR Boot Process (Simplified)

pgsql

Copy

Edit

1\. Power ON

2\. BIOS runs POST

3\. BIOS reads sector 0 (MBR) from boot device

4\. Loads 446-byte bootloader into memory

5\. Bootloader scans partition table for bootable (active) partition

6\. Loads the boot sector of that partition

7\. Control passes to OS bootloader (like GRUB or NTLDR)

8\. OS kernel is loaded

🔧 View MBR in Linux

bash

Copy

Edit

sudo fdisk -l

Shows partition layout — bootable partitions are marked with \*.



bash

Copy

Edit

sudo dd if=/dev/sda bs=512 count=1 | hexdump -C

Displays raw MBR contents.



🔧 View MBR in Windows

cmd

Copy

Edit

diskpart

> list disk

> select disk 0

> list partition

📌 Summary

MBR is the first 512 bytes of a disk.



Contains:



Bootloader code



Partition table (up to 4)



Boot signature (0x55AA)



Works with BIOS (not UEFI)



Being replaced by GPT, but still relevant in legacy systems.





