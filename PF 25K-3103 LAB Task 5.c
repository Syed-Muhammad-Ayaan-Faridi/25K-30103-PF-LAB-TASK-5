#include <stdio.h>

int main(void)
{
    int SymptomCode;
    int DeviceType;
    // Taking Input and Displaying Menu
    printf("Device Type Menu\n");
    printf("1. Laptop \n2. Smartphone \n3. Router\n");
    printf("Enter your Device Type: ");
    scanf("%d", &DeviceType);
    printf("Enter the symptom code: ");
    scanf("%d", &SymptomCode);
    // Chceking Device Type and printing Error resolution
    if (DeviceType == 1)
    {
        switch (SymptomCode)
        {
        case 10:
            printf("Won't Turn On\n");
            printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
            break;
        case 11:
            printf("OverHeating\n");
            printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
            
            break;
        case 12:
            printf("Slow Performance\n");
            printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
            break;
        default:
            printf("Invalid Symptom Code\n");
        }
    }
    else if (DeviceType == 2)
    {
        switch (SymptomCode)
        {
        case 20:
            printf("Battery Drain Faster \n");
            printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.\n");
            break;
        case 21:
            printf("No signal\n");
            printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages..\n");
            
            break;
        case 22:
            printf("Touch Screen Unresponsive\n");
            printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates. \n");
            break;
        }
    }
    else if (DeviceType == 3)
    {
        switch (SymptomCode)
        {
        case 30:
            printf("No internet connection\n");
            printf("Check ISP status and route cables. Restart modem an router. Check WA connection settings. Verif internet subscription.\n");
            break;
        case 31:
            printf("Wi-Fi signal weak\n");
            printf("Reposition router and check antenna connections. Reduc interference from othe devices. Change Wi-F channel. Consider rang extender.\n");
            
            break;
        case 32:
            printf("Device can't connect\n");
            printf("Check MAC filtering an DHCP settings. Verify Wi-F password. Restart connectin device. Check for I conflicts.\n");
            break;
        }
    }
    else{
        printf("Invalid Device Code\n");
    }

    return 0;
}