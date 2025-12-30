import os
import qrcode

img = qrcode.make("https://www.youtube.com/watch?v=hQyFAdsYe7w")

img.save("qr.png", "PNG")

# python 30_qr.py
