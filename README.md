## V4.0 – teksto analizė naudojant `std::string` ir asociatyvius konteinerius

Šioje versijoje programa papildyta teksto analizės funkcijomis, naudojant C++ `std::string` ir asociatyvius konteinerius. Programa gali suskaičiuoti, kiek kartų tekste pasikartoja skirtingi žodžiai, sudaryti *cross-reference* tipo lentelę bei surasti tekste esančius URL adresus.

Žodžių analizei naudojamas failas `tekstas.txt`, kuriame pateikiamas tekstas apie Lietuvos ikivalstybinį laikotarpį. Tekstas paimtas iš Lietuvos istorijai skirto informacinio šaltinio. Programa pašalina skyrybos ženklus, atsižvelgia į didžiąsias ir mažąsias raides bei suskaičiuoja pasikartojančius žodžius.

URL adresų paieškai naudojamas atskiras failas `tekstas1.txt`. Jame pateikti įvairių formų URL adresai, skirti paieškos funkcionalumui patikrinti. Į tekstą įtraukti tiek pilni adresai su `http://` ir `https://`, tiek sutrumpinti adresai, pavyzdžiui, `www.vu.lt`, `vu.lt` ir `saitas.xyz`. Šie pavyzdžiai buvo parinkti programos testavimo metu.

Programos rezultatai išvedami į tris atskirus failus:

- `zodziu_dazniai.txt` – pateikiami skirtingi žodžiai, kurie pasikartojo daugiau nei vieną kartą, ir jų pasikartojimų skaičius.
- `cross_reference.txt` – pateikiami pasikartojantys žodžiai ir teksto eilučių numeriai, kuriose jie buvo paminėti.
- `rasti_url.txt` – pateikiami visi tekste rasti URL adresai.

## Testavimų aprašymas

Programos veikimas tikrintas naudojant du atskirus tekstinius failus. Pirmiausia tikrintas žodžių pasikartojimų skaičiavimas ir rezultatų įrašymas į išorinį failą. Taip pat tikrinta, ar teisingai sudaroma *cross-reference* lentelė, nurodanti visas eilutes, kuriose aptinkamas konkretus pasikartojantis žodis.

Atskirai tikrinta URL adresų paieška, naudojant skirtingų formatų adresus. Buvo tikrinama, ar programa atpažįsta adresus su protokolu ir be jo bei ar visus rastus adresus įrašo į rezultatų failą.

## Testavimo rezultatai

Atlikus bandymus nustatyta, kad programa sėkmingai suskaičiuoja pasikartojančius žodžius, pateikia jų dažnius ir sudaro *cross-reference* lentelę. Taip pat sėkmingai randami skirtingų formatų URL adresai, kurie išvedami į atskirą failą.

## Testavimo nuotraukos

### Žodžių pasikartojimų skaičiavimas

Čia pateikiamas programos sugeneruotas `zodziu_dazniai.txt` failas, kuriame matomi pasikartojantys žodžiai ir jų skaičius.

<img width="2254" height="1040" alt="image" src="https://github.com/user-attachments/assets/702802dc-cb1c-46e0-9189-1c96c1c4b4a9" />

### Cross-reference lentelė

Čia pateikiamas `cross_reference.txt` failas, kuriame nurodyta, kuriose teksto eilutėse buvo rasti pasikartojantys žodžiai.

<img width="2260" height="1044" alt="image" src="https://github.com/user-attachments/assets/2e0183c8-a17d-4514-a4dc-4dda82eb325f" />

### URL adresų paieška

Čia pateikiamas `rasti_url.txt` failas, kuriame matomi programos surasti URL adresai.

<img width="2266" height="1032" alt="image" src="https://github.com/user-attachments/assets/1743fd4b-bdfb-434e-925d-5a2f5fac17b8" />

## Galutinės išvados

- Programa sėkmingai suskaičiuoja tekste pasikartojančius skirtingus žodžius.
- Žodžių dažniai išsaugomi atskirame rezultatų faile.
- Sudaroma *cross-reference* lentelė, kurioje pateikiami pasikartojančių žodžių eilučių numeriai.
- Programa atpažįsta pilnus ir sutrumpintus URL adresus.
- Rezultatai išsaugomi trijuose atskiruose failuose, todėl juos galima patogiai peržiūrėti.
