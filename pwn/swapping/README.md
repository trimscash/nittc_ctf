## swapping [pwn, hard?]

特に意味はないけど、バッファをスワップするプログラムを書いたよ 🙃
だけどなんか変

```sh
nc {ip} 10004
```

配布ファイル: `swapping.zip`

```
NITTC\{[A-Za-z0-9_!@#$%^&*+\-=/?:;,.]+\}
```

## flag

```
NITTC{sw4p_sw4p_sw4p_sw4p_pointer!!!!!!!!!}
```

## deploy

```sh
docker-compose up -d
```

port 10003
