import socket

server = socket.socket()
server.bind(('0.0.0.0', 5000))
server.listen(1)

conn, addr = server.accept()

with open('received.txt', 'wb') as file:
    while True:
        data = conn.recv(1024)
        if not data:
            break
        file.write(data)