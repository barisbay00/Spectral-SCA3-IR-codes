# Spectral-SCA3-IR-codes
Captured and decoded IR remote-control signals for Spectral SCA3; previously unavailable.

# Description

Old hardware becomes unusable when support is unavailable/inaccessible. That's what to my SCA3 soundbar, when its remote died and it could no longer be turned on. The device itself was fine; but, because of a broken remote, it was practically out of order.

I tried getting a replacement, but an original replacement was not listed on the Canton website and a universal remote (Essense4) also did not work. So, I did what any sane person would do.

I built an IR receiver/transmitter with using Arduino, fixed the original remote, and captured the IR signals. If you have an SCA3, you can control it by transmitting these IR codes using the provided code and an Arduino board hooked up to an IR transmitter. I am also adding the raw list.

# Spectral-SCA3-IR-codes

**TurnOn/Off**
Protocol=NEC Address=0xFB00, Command=0x1D, Raw-Data=0xE21DFB00, 32 bits, LSB first, Gap=3276750us, Duration=67200us

**Mute**
Protocol=NEC Address=0xFB00, Command=0x1E, Raw-Data=0xE11EFB00, 32 bits, LSB first, Gap=3276750us, Duration=66700us

**PlayMode**
Protocol=NEC Address=0xFB00, Command=0x11, Raw-Data=0xEE11FB00, 32 bits, LSB first, Gap=3276750us, Duration=66400us

**Bluetooth**
Protocol=NEC Address=0xFB00, Command=0x1C, Raw-Data=0xE31CFB00, 32 bits, LSB first, Gap=3276750us, Duration=66750us

**Sound**
Protocol=NEC Address=0xFB00, Command=0x12, Raw-Data=0xED12FB00, 32 bits, LSB first, Gap=3276750us, Duration=66700us

**InputUp**
Protocol=NEC Address=0xFB00, Command=0x18, Raw-Data=0xE718FB00, 32 bits, LSB first, Gap=3276750us, Duration=66350us

**InputDown**
Protocol=NEC Address=0xFB00, Command=0x10, Raw-Data=0xEF10FB00, 32 bits, LSB first, Gap=3276750us, Duration=66800us

**VolumeUp**
Protocol=NEC Address=0xFB00, Command=0xA, Raw-Data=0xF50AFB00, 32 bits, LSB first, Gap=3276750us, Duration=66700us

**VolumeDown**
Protocol=NEC Address=0xFB00, Command=0x9, Raw-Data=0xF609FB00, 32 bits, LSB first, Gap=2011300us, Duration=66700us

**UnknownOne**
Protocol=NEC Address=0x0, Command=0x11, Raw-Data=0xEE11FF00, 32 bits, LSB first, Gap=3276750us, Duration=67200us

**UnknownTwo**
Protocol=NEC Address=0x0, Command=0x12, Raw-Data=0xED12FF00, 32 bits, LSB first, Gap=1679250us, Duration=67200us
