// Hades UEFI application entry.
// Entry symbol is EfiMain (set via <EntryPointSymbol> in uefi.props).
// Links against the EDK2 UefiDriverEntryPoint / UefiApplicationEntryPoint libs.

extern "C" {
#include <Uefi.h>
#include <Library/UefiLib.h>
#include <Library/UefiBootServicesTableLib.h>
}

extern "C" EFI_STATUS EFIAPI EfiMain(EFI_HANDLE ImageHandle, EFI_SYSTEM_TABLE* SystemTable)
{
    (void)ImageHandle;

    if (SystemTable == nullptr || SystemTable->ConOut == nullptr)
        return EFI_INVALID_PARAMETER;

    SystemTable->ConOut->OutputString(SystemTable->ConOut, (CHAR16*)L"Hades: bench online.\r\n");

    return EFI_SUCCESS;
}
