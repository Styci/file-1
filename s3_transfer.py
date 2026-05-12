import boto3

s3 = boto3.client('s3')

with open('output.txt', 'w') as file:
    file.write('Hello from EC2')

s3.upload_file('output.txt', 'your-bucket-name', 'output.txt')

s3.download_file('your-bucket-name', 'output.txt', 'downloaded.txt')