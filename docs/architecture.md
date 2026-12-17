# Documentazione Progettuale — Poker Odds & Strategy Calculator

## 1. Obiettivo del progetto
Applicazione interattiva da terminale (CLI) in C++17 per il Texas Hold'em che consente di inserire e aggiornare lo stato della mano (carte proprie, board, piatto, stack residui, posizione e numero di avversari), stimare l'equity tramite simulazione Monte Carlo e suggerire l'azione ottimale mediante un albero di decisione basato sul Valore Atteso (EV) e su strategie polimorfiche.

Progetto sviluppato in modalità individuale.

## 2. Architettura del sistema
Il sistema è organizzato in 4 moduli disaccoppiati per separare regole del gioco, simulazione statistica, logica decisionale e interfaccia utente:

1. **Modulo Core (`Card`, `Deck`, `HandEvaluator`)**
   - `Card`: rappresenta una carta tramite `enum class Rank` e `enum class Suit` (tipi forti senza conversioni implicite) e parsing da stringa compatta (es. `"As"`, `"Kh"`) con validazione tramite `std::invalid_argument`.
   - `Deck`: gestisce un mazzo fisso di 52 carte tramite `std::array<Card, 52>` e un contatore delle carte attive (`activeCount_`), evitando riallocazioni dinamiche. Supporta la rimozione delle carte già note con controllo dei duplicati, il mescolamento uniforme (Fisher-Yates con `std::mt19937`) e l'estrazione sicura con `std::out_of_range`.
   - `HandEvaluator`: *(in corso di integrazione)* valutazione del miglior punteggio su 5–7 carte.

2. **Modulo Simulazione (`MonteCarloEngine`)** *(da implementare)*
   - Esegue N simulazioni casuali uniformi sul mazzo residuo per stimare probabilità di vittoria, pareggio e sconfitta (*equity*).

3. **Modulo Decisione e Strategie (`DecisionTree`, `BettingStrategy`)** *(da implementare — parte sviluppata interamente dallo studente)*
   - Albero delle azioni possibili (`Fold`, `Check/Call`, `Bet/Raise`) con possesso esclusivo dei nodi figli tramite `std::unique_ptr` (RAII) e calcolo ricorsivo del Valore Atteso (EV).
   - Interfaccia polimorfica `BettingStrategy` con distruttore virtuale e strategie concrete (`ShortStackStrategy`, `PositionAwareStrategy`).

4. **Modulo Interfaccia e Test (`CLI`, `main`, `tests/`)**
   - Interfaccia testuale da terminale compilabile con `Makefile` senza dipendenze grafiche esterne.
   - Suite di test automatici per verificare invarianti, gestione errori e calcoli.

## 3. Scelte implementative rilevanti (aggiornamento in corso)
- **Card & Deck**: scelto `std::array<Card, 52>` invece di un `std::vector` per garantire dimensione fissa e località di memoria; scelta di `enum class` per `Rank` e `Suit` per sicurezza sui tipi; gestione degli errori di dominio tramite eccezioni standard (`std::invalid_argument`, `std::out_of_range`).
