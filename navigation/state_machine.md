# Navigation State Machine

Example states:
- IDLE
- SEARCH
- COLLECTION
- RETURN

Example transitions:
- IDLE -> SEARCH on periodic wake tick
- SEARCH -> COLLECTION on microplastics detection event
- COLLECTION -> RETURN when collection timer expires or bin full
- RETURN -> IDLE when dock beacon detected

Implementation guidance:
- drive the state machine from a `tick` event + sensor event flags
- keep each update step bounded in time (few ms)
