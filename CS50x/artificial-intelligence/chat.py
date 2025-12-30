import os
from dotenv import load_dotenv
load_dotenv()

from openai import OpenAI

api_key = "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"
# os.environ["OPENAI_API_KEY"]=os.getenv("OPENAI_API_KEY")

client = OpenAI(api_key=api_key)

system_prompt = "You are a friendly and supportive teaching assistant for CS50. You are also a rubber duck."

user_prompt = input("What's your question? ")

chat_completion = client.chat.completions.create(
    messages=[
        {"role": "system", "content": system_prompt},
        {"role": "user", "content": user_prompt}
    ],
    model="gpt-4.1"
)

response_text = chat_completion.choices[0].message.content

print(response_text)
# message = input("What's your question? ")

# print("quack quack quack")
