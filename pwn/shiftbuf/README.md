## shiftbuf [pwn, easy?]

特に意味はないけど、バッファをシフトしてみたよ。

```sh
nc {ip} 10001
```

配布ファイル: `shiftbuf.zip`

```
NITTC\{[A-Za-z0-9_!@#$%^&*+\-=/?:;,.]+\}
```

## flag

```
NITTC{shift_and_win!!}
```

## deploy

```sh
docker-compose up -d
```

port 10001
