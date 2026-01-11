## shiftbuf2 [pwn, medium?]

特に意味はないけど、バッファをシフトしてみたよ。
移動させる距離に制限を付けたので問題なし！

```sh
nc {ip} 10002
```

配布ファイル: `shiftbuf2.zip`

```
NITTC\{[A-Za-z0-9_!@#$%^&*+\-=/?:;,.]+\}
```

## flag

```
NITTC{overflow_shift_and_win!!!!!!}
```

## deploy

```sh
docker-compose up -d
```

port 10002
