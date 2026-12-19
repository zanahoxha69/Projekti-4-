# Menaxhimi i studentëve dhe notave

Projekti 4 për lëndën **Veglat bazë softuerike**
Universiteti i Prishtinës "Hasan Prishtina", Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike
**Grupi 75**

## Përshkrimi

Ky projekt është një aplikacion konsole i shkruar në C++. Në të do të regjistrohen studentët, t'u shtohen notat, të shihet mesatarja e tyre dhe të tregohet nxënesi më i mirë.

## Funksionet

- **Shto student:** regjistron një student të ri me emër dhe mbiemër.
- **Shto notë:** i shton një note studentit (vlerat e lejuara janë 5 deri 10).
- **Shfaq studentët:** liston të gjithë studentët së bashku me notat e tyre.
- **Shfaq mesataren:** llogarit dhe shfaq mesataren e notave të çdo studenti.
- **Shfaq me te mirin** shfaq studentin me notat me te mira.

## Anëtarët e grupit

| Emri | GitHub | Detyra |
|------|--------|--------|
| [Zanë Hoxha] | [@zanahoxha69] | [shtimi i studentëve dhe notave, README] |
| [Diar Bobani] | [@diarbobani] | [Shfaq studentet dhe notat e tyre] |
| [Elena Beqiraj] | [@elenapredu] | [Llogarit dhe shfaq mesataren e studenteve] |
| [Ibadete Sefedini] | [@username1] | [Shfaq studentin me notat me te mira] |

## Si ta ekzekutosh projektin

Nevojitet një kompajler C++ (p.sh. g++) dhe Git.

```bash
# 1. Klono repository-n
git clone https://github.com/zanahoxha69/Projekti-4-.git
cd Projekti-4-

# 2. Kompajlo
g++ -std=c++17 *.cpp -o app

# 3. Ekzekuto
./app          # në Windows: app.exe
```

## Struktura e projektit

```
main.cpp                 # programi kryesor dhe menuja

README.md                # ky skedar
```

## Si të kontribuosh

1. Krijo një branch të ri nga `main` (p.sh. `feature/shto-student`).
2. Bëj ndryshimet dhe ruaji me commits të qarta.
3. Hap një **pull request**.
4. Një anëtar tjetër e rishikon dhe e aprovon.
5. Ndryshimet bashkohen (merge) në `main`.
