FROM ubuntu:22.04 AS base
WORKDIR /app

COPY chall run

COPY flag.txt /flag.txt
RUN chmod 444 /flag.txt

FROM pwn.red/jail

COPY --from=base / /srv
RUN /srv/app/run
