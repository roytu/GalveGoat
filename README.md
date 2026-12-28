> [!CAUTION]
> **If you build this you will burn your house down.**

<img width="614" height="816" src="../main/assets/images/finished_02.jpg" />

# Gälve Goat

In 1966, the town of Gävle, Sweden, built a giant Yule goat made of straw.

<img width="364" height="341" alt="Yule_goat_Gefle_Sweden_2009_crop" src="https://github.com/user-attachments/assets/f24d9545-0b5b-467c-adaa-52fd86fac4c6" />

It's beautiful. It burned down immediately.

<img width="375" height="247" alt="image" src="https://github.com/user-attachments/assets/80865ced-cb82-4a82-a296-170e59719922" />

In 1969, it burned down again. Ever since then, there's been an escalating arms race between goat-burners and goat-security, and on any given year it is very likely the goat will burn down.

It is 2026 now, and Internet-of-Things is all the rage. I built an IoT Galve Goat that connects to the internet, and if the real goat burns down, it will burn itself down, too.

<img width="512" height="680" alt="image" src="../main/assets/images/straw_06.jpg" />

Here's how you can build one!

# Materials

## Goat-making

* Some **straw**. I got some Timothy hay from my friend who owns a rabbit.
* 1/16" aluminum wire for the armature
* Raffia ribbon
* Flush cutters and needle-nose pliers

## Goat-burning

* Any **microcontroller** with WiFi support: I use the [QT Py ESP32](https://www.adafruit.com/product/5325)
* Any **relay module**: The input side needs to switch at 3.3/5VDC. I use the SRD-05VDC-SL-C. You'll want to get a module, not just the bare relay. Like [this one](https://www.amazon.com/dp/B0D6KCJ4ZN).
* Any **power adapter**. I set my variable power supply to +20 VDC, 2.5 A. You have some freedom here.
* 5V power for the microcontroller and relay (I use 3 AAA batteries)
* Four 1/4W resistors, 6.8 ohms.

# Build Instructions

Bend and cut the aluminum wire to make the armature. Good luck!

<img width="553" height="444" alt="image" src="../main/assets/images/goat_frame_03.jpg" />

Then you want to make bundles of hay wrapped in your ribbon.

<img width="549" height="972" alt="image" src="../main/assets/images/straw_assembly.jpg" />

Stuff them into your armature. You are done with the goat!

# Schematic

You can figure it out I believe in you ദ്ദി(˵ •̀ ᴗ - ˵ ) ✧

Control the relay with your ESP32, attach the output side of your relay to your beefy power supply and resistors. If the relay shuts closed, it will send several watts of power through the resistors, setting them on fire.

<img width="816" height="614" alt="image" src="../main/assets/images/finished_circuit.jpg" />

<img width="168" height="491" alt="image" src="../main/assets/images/resistor_burning.jpg" />

# Code

Upload galve_goat.ino, remember to configure the WiFi stuff at the top and change your relay pin!

# Congrats you're done!

Yaaaaay

# Credits

Thanks to the following for goat images:

Winter goat photo

> By Tony Nordin; cropped by Beyond My Ken (talk) 17:34, 9 December 2016 (UTC) - Own work, CC BY-SA 3.0, https://commons.wikimedia.org/wiki/Special:Redirect/page/53925282

Burning goat photo

> Photo: Mathias Forslöf / Aftonbladet, https://www.aftonbladet.se/nyheter/a/ddnGvj/han-trodde-att-bockbranning-var-en-tradition
