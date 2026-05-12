import socket

client = socket.socket()
client.connect(('127.0.0.1', 5000))

with open('file1.txt', 'rb') as file:
    client.sendall(file.read())