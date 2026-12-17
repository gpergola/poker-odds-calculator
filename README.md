# Poker Odds &; Strategy Calculator (Texas Hold'em) 

Applicazione interattiva da terminale in C++17 per stimare l'equity di una mano di Texas Hold'em tramite simulazione Monte Carlo e suggerire l'azione ottimale mediante un albero decisionale basato sul Valore Atteso (EV) e su strategie polimorfiche. 

## Architettura 
Il progetto è suddiviso in 4 moduli disaccoppiati: 
1. Core Poker (`Card`, `Deck`, `HandEvaluator`): gestione di carte, mazzo da 52 carte senza duplicati, validazione degli input e valutazione dei punteggi. 
2. Simulazione (`MonteCarloEngine`): stima dell'equity (vittoria, pareggio, sconfitta) tramite campionamento casuale uniforme. 
3. Decisione e Strategie (`DecisionTree`, `BettingStrategy`) albero delle azioni (`Fold`, `Check/Call`, `Bet/Raise`) con gestione sicura della memoria (`std::unique_ptr`) e strategie polimorfiche (`ShortStackStrategy`, `PositionAwareStrategy`). 
4. Interfaccia e Test (`CLI`, `main`, `tests`) flusso interattivo da terminale e suite di test automatici. 

## Requisiti e Compilazione 

- Compilatore C++17 (es. `g++` o `clang++`) 
- `make` `bash make

```bash
make
