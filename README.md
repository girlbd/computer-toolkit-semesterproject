# Mijn Arduino-dashboard

## Concept 

Dit project toont de tempratuur en luchtvochtigheid van een ruimte op een dashboard. Het kan iemand
helpen om de omstandigheden in een kamer te bekijken.

Een draaiknop = potentiometer regelt de helderheid van een led. Het dashboard toont ook de waarde van de draaiknop en de
led.

## Gekozen niveau 

Tier 1. Ik controleer nog mijn project aan alle vereisten voldoet.

## Onderdelen 

- Arduino Uno
- DTH11 voor tempratuur en luchtvochtigheid
- potentiometer (draaiknop)
- Led
- Node-Red-dashboard

## Omzetting van de draaiknopwaarde

De Arduino leest de draaiknop met ´analogRead()`. De waarde ligt tussen 0 1023.

Met ´map()´ wordt die waarde omgezet naar 0-255 om de helderheid van de led te regelen. Beide waarden
staan op het dashboard.

## Statistieken

Het dashboard toont de hoogste en gemiddelde temperatuur van de ontvangen metingen.

De hoogste temperatuur laat zien hoe warm het tijdens de metingen is geworden. De gemiddelde temperatuur geeft een beeld van de temperatuur over alle ontvangen metingen.

## Opstarten

1. Open de Arduino-sketch in de map `arduino`.
2. Installeer de DHT-bibliotheek en upload de sketch naar de Arduino.
3. Sluit de Serial Monitor.
4. Start Node-RED en importeer indien nodig `node-red/flows.json`.
5. Controleer de seriële poort en gebruik 9600 baud.  
6. Open het dashboard via http://127.0.0.1:1880/dashboard/page1.

## Proces en reflectie

Mijn plan was om een project te maken dat de temperatuur en luchtvochtigheid meet en op een dashboard toont. Ik wilde ook een potentiometer gebruiken om de helderheid van een led te regelen.

Tijdens het maken werkte mijn opstelling eerst niet. Ik heb verschillende keren geprobeerd om het probleem te vinden. Uiteindelijk merkte ik dat de kabels niet stevig genoeg in het breadboard zaten en loskwamen.

Ik heb nieuwe, stevigere kabels besteld. Toen ik die gebruikte, bleven de verbindingen goed zitten en werkte de opstelling.

Later kreeg ik geen metingen meer van de DHT11-sensor. Ik heb een nieuwe sensor gekocht en daarna werkte mijn project weer.

Een volgende keer zou ik graag een andere, moeilijkere sensor kiezen om meer bij te leren.


## Aansluitschema

Het aansluitschema is gemaakt in Tinkercad. De DHT11-sensor in mijn Arduino-kit ziet er anders uit dan de sensor in Tinkercad. In de tekening stelt de TMP-sensor mijn DHT11 voor. De aansluitingen moeten nog gecontroleerd worden.

## Bronnen en hulpmiddelen

- Arduino IDE en Node-RED
- PowerPoint en lesopnames van de docent over Arduino
- ChatGPT als hulpmiddel bij het leren en debuggen
