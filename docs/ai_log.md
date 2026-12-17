# Documentazione sull'Utilizzo di Strumenti di Intelligenza Artificiale

## 1. Strumenti utilizzati
- Gemini Notebook (supporto a progettazione, generazione bozze di codice, debugging ambiente di compilazione e test).

## 2. Supporto alla progettazione
- Analisi dei requisiti del progetto e suddivisione dell'architettura in 4 moduli disaccoppiati (Core Poker, Simulazione Monte Carlo, Albero Decisionale e Strategie, Interfaccia CLI e Test).
- Definizione della struttura del repository (`include/`, `src/`, `tests/`, `docs/`, `Makefile`, `README.md`).
- Confronto sulle scelte implementative: utilizzo di CLI interattiva rispetto a GUI esterna per garantire portabilità e compilazione diretta tramite `Makefile`; assegnazione dell'Albero Decisionale come componente sviluppato e padroneggiato interamente dallo studente.

## 3. Sviluppo del codice e iterazioni principali

### Iterazione 1 — Setup repository e Modulo Core (`Card`, `Deck`)
- **Ruolo dell'AI**: generazione dello scheletro del repository, del `Makefile` per C++17, delle classi `Card` e `Deck` e dei primi unit test (`tests/test_core.cpp`).
- **Esempio di interazione significativa**: richiesta di strutturare `Card` e `Deck` garantendo l'assenza di carte duplicate e la validazione degli input da stringa.
- **Revisione e correzioni umane**:
  - Individuato e corretto un errore di compilazione nella bozza iniziale di `Card::fromString` (accesso ai singoli caratteri `code[0]` e `code[1]` della stringa).
  - Risolti i problemi locali di configurazione dell'ambiente di build su Windows/Git Bash (installazione di `make` tramite GnuWin32 e compilatore `g++` tramite WinLibs nel `PATH`).
- **Testing e validazione**: compilazione ed esecuzione tramite `make test` con superamento di tutti i test su parsing valido/invalido, rimozione carte note, rilevamento duplicati e mescolamento (`[OK] Tutti i test di Card e Deck sono passati!`).

*(Le iterazioni successive per HandEvaluator, MonteCarloEngine, Albero Decisionale e CLI verranno aggiunte progressivamente al termine di ciascun modulo).*

## 4. Valutazione critica conclusiva
*(Sezione da completare al termine del progetto con vantaggi, errori riscontrati nelle proposte AI, modifiche apportate e limiti osservati).*
