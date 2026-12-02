
FROM ubuntu:latest

RUN apt-get update && \
    apt-get install -y socat && \
    apt-get clean && \
    rm -rf /var/lib/apt/lists/* /tmp/* /var/tmp/*

RUN useradd -U -m -s /bin/sh absen

WORKDIR /home/absen

COPY ./chall .

RUN echo "SMKN22{Th417ks_Mr.Daicy_Agree!_1-H0p3_She's_84Ck-T0-M3}" > ./flag.txt

RUN chmod 750 /home/absen
RUN chmod 750 ./chall
RUN chmod 440 ./flag.txt

RUN chown -R root:absen /home/absen

USER absen

EXPOSE 21213

CMD ["socat", "TCP4-LISTEN:21213,reuseaddr,fork", "EXEC:/home/absen/chall,stderr"]
