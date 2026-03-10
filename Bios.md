**Bios**



BIOS stands for Basic Input/Output System.



It’s the firmware built into the motherboard that initializes hardware and starts the boot process when you power on a computer.



BIOS is the first code that runs on your system — like a bootloader for your entire PC.



🧩 Key Roles of BIOS

1\. Power-On Self-Test (POST)

Checks CPU, RAM, keyboard, GPU, etc.



If any critical failure (like no RAM), it halts or gives beep codes.



2\. Hardware Initialization

Initializes basic devices: keyboard, display, storage controllers, etc.



Loads low-level drivers for I/O during boot.



3\. Boot Device Selection

Looks for bootable devices (HDD, SSD, USB, CD, PXE network).



Checks for a valid bootloader in the first sector (MBR or GPT EFI).



4\. Bootloader Handoff

Loads the bootloader from the selected partition into memory.



Jumps to it — handing over control to the OS loader (like GRUB or Windows Boot Manager).



5\. BIOS Setup Utility (CMOS Setup)

Lets you configure:



Boot order



Date/time



Hardware options (SATA mode, virtualization, etc.)



Accessible by pressing a key (like Del, F2, F10) at startup.



🏛️ Where is BIOS Stored?

Stored in Flash ROM on the motherboard.



It is non-volatile, so it remains even when powered off.



🧾 CMOS vs BIOS

Term	Function

BIOS	The firmware code itself

CMOS	A small RAM chip (powered by a battery) that stores BIOS settings like time, boot order, etc.



So:



BIOS = the code,

CMOS = where config settings are stored.



🆚 BIOS vs UEFI

Feature	BIOS (Legacy)	UEFI (Modern)

Boot Mode	Reads MBR	Reads GPT \& .efi files

Interface	Text-based	Graphical / Mouse support

Partition Limit	2 TB max	> 2 TB supported

Boot File	MBR → Bootloader	EFI System Partition → .efi

Secure Boot	❌ No	✅ Yes

Speed	Slower	Faster



💡 Modern systems use UEFI, but usually have Legacy BIOS compatibility mode.



🧮 BIOS Boot Flow (Legacy System)

pgsql

Copy

Edit

Power ON

&nbsp; ↓

BIOS (POST + HW Init)

&nbsp; ↓

Check boot order → Load MBR

&nbsp; ↓

Run Bootloader (GRUB/Windows Boot Manager)

&nbsp; ↓

Load OS kernel

&nbsp; ↓

Start Operating System

🧰 Common BIOS Tasks You Can Do:

Change boot device order (e.g., USB > HDD)



Enable/disable hardware (e.g., USB ports, virtualization)



Set BIOS password



Update BIOS (called "flashing BIOS")



🔐 BIOS Passwords and Security

BIOS can be password-protected.



Some support Secure Boot, but that's mostly UEFI.



Clearing CMOS resets passwords and settings.



Let 

