# 2DS NetCheck

2DS NetCheck is a small open source homebrew diagnostic for Nintendo 2DS and 3DS systems. It checks whether the console can make an HTTPS request and shows the HTTP result on the top screen. It does not change system settings, bypass network security, or modify Nintendo services.

## What it can and cannot do

- Check whether a configured Wi-Fi connection reaches a public HTTPS endpoint.
- Show the response status and a short result message on the console.
- Help distinguish a Wi-Fi setup problem from an unavailable online service.
- It cannot add a Wi-Fi radio, make an incompatible router compatible, or restore discontinued Nintendo services.
- Roblox has no Nintendo 2DS client. This tool does not install or emulate Roblox.

The 2DS can connect to a compatible wireless access point. Use the system's Internet Settings to configure Wi-Fi first. WPA2-Personal (AES) is the safest broadly compatible choice; avoid weakening the security of your main network. If your router requires newer security modes, use a separate guest network configured for compatible security, if your router supports it.

Nintendo discontinued most Nintendo 3DS online services on April 8, 2024. A successful NetCheck result means the console reached the test endpoint; it does not mean an online game or Nintendo service is still available.

## Build

Install devkitPro with the Nintendo 3DS development tools (`devkitARM` and `libctru`). Then run:

```sh
make
```

Copy `NetCheck.3dsx` to the SD card's `3ds/NetCheck/` folder and launch it with a homebrew launcher. Review and build source code yourself; only use homebrew on a system you own and understand.

## Test behavior

The program makes one HTTPS HEAD request to `https://example.com/` using the console's network stack, displays the returned status code, and waits for a button press to exit. It does not send credentials or collect telemetry.

## License

MIT. See [LICENSE](LICENSE).

## References

- [Nintendo: 3DS and Wii U online service discontinuation](https://en-americas-support.nintendo.com/app/answers/detail/a_id/63227/p/605)
- [Roblox Support: availability on other devices](https://en.help.roblox.com/hc/en-us/articles/360000334546-When-will-Roblox-be-on-other-devices)
