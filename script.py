import os
import google.generativeai as genai

genai.configure(api_key='AIzaSyDIoRwAEN9Ln_vARlAZRM0kfcgwpdZ5wHg')

import PIL.Image

model = genai.GenerativeModel("gemini-1.5-flash")
bloggingImage = PIL.Image.open("childCrying.webp")
prompt = """
Article Title: I Grew Up Being Told “Stop Crying!”

Text Before Image: No text before the image

Text After Image: The other day, I walked past a little kid crying next to his parents on the street. Walking in front of me was an older adult with a young girl who looked about 7 or 8 years old. Like me, the grown up took notice of the crying child.

“People don’t like children who cry,” said the person before me. “Right?” she asked, after not getting a response from the girl.

“You don’t love to cry, right?” she continued, repeating that people don’t like kids who cry.

My eyes opened wide, lips tightened, and I took in a few deep breaths. Inside, I felt a bit of anger, and was concerned for the little girl and the message she just heard. Did the girl not respond because she wasn’t paying attention, or did it make her wonder if she wouldn’t be liked if she shed a tear?

Additional Context: Integrate the image into the narrative, making it a seamless continuation of the article. Instead of just describing the image, craft the description so it flows as if it were another part of the article’s story. The image should be read as though it naturally progresses from the text before and leads into the text after, enhancing the overall storytelling.
"""
response = model.generate_content([prompt, bloggingImage])
print(response.text)