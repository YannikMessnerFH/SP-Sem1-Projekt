# SP-Sem1-Projekt

Projekt im Rahmen der Lehrveranstaltung **Strukturierte Programmierung (1. Semester)**.

## Definition des Projekts

Das Ziel dieses Projekts ist die Entwicklung eines Algorithmus zur prozeduralen Generierung eines Spielbretts (Map) für das Spiel **Pac-Man** in reinem Standard-C (`<stdio.h>`).

### Standard-Parameter & Topologie-Regeln

* **Variable Spielfeldgröße:**
  * Quadratisch: `15 × 15` bis `45 × 45` Tiles
  * Breitformat: bis zu `51 × 35` Tiles
* **Keine Sackgassen (Dead-End-Verbot):** Von jedem begehbaren Gang-Feld aus müssen mindestens `2` oder mehr Bewegungsmöglichkeiten (Nachbarfelder) existieren.
* **Links/Rechts-Symmetrie:** Das Spielfeld ist horizontal entlang der Mittelachse gespiegelt.
* **Konstante Gangbreite (`1 × 1`):** Alle Korridore sind exakt ein Tile breit – es dürfen keine offenen `2 × 2`-Plätze entstehen.
* **Geschlossener Außenrahmen:** Eine durchgehende Außenwand umschließt die gesamte Map (keine Möglichkeit zum Verlassen des Spielfelds außerhalb des Warptunnels).
* **Geisterhaus (Ghost House):**
  * Zentral in der Mitte der Map platziert.
  * Außenmaß: `5 × 3` Tiles (bei ungerader Spaltenanzahl) bzw. `6 × 3` Tiles (bei gerader Spaltenanzahl).
  * Besitzt einen `1` bis `2` Tiles breiten Ausgang an der Oberseite.
  * Das Innere des Geisterhauses kann von Pac-Man nicht betreten werden.
* **Warptunnel:** Eine direkte Verbindung zwischen dem linken und rechten Spielfeldrand auf Höhe der Mitte des Geisterhauses.
* **Entitäten & Items:**
  * **Pac-Man Spawn:** Zentriert auf der Mittelachse, einige Tiles unterhalb des Geisterhauses.
  * **Pac-Dots:** Liegen auf allen begehbaren Gang-Feldern (ausgenommen im Inneren und im direkten Rundgang um das Geisterhaus sowie auf anderweitig belegten Startfeldern).
  * **Power-Pellets:** Platziert in den vier äußersten begehbaren Ecken der Map.
  * **Bonus-Frucht:** Spawnt direkt unterhalb des Geisterhauses.

### Generierungsalgorithmus
Es wird ein Prozeduraler Generierungs-Algorithmus verwendet der vom Geisterhaus aus bis zu dem Map grenzen die Karte generieren wird. Ein Startwert / Seed für den Generator wird vordefiniert, später wird eine Option für Random Seed hinzugefügt.
Danach wird ein Check durchgeführt ob die Map allen Parametern entspricht und alle Regeln befolgt (kein 2x2 bereich und keine Sackgassen etc.)
