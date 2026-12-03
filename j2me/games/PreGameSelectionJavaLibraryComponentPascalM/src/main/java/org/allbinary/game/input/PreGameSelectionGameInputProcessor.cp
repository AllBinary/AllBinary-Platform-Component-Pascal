(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass PreGameSelectionGameInputProcessor extends Processor implements GameInputProcessorInterface PlayerGameInputCompositeInterface*)
TYPE
  PreGameSelectionGameInputProcessor* = POINTER TO PreGameSelectionGameInputProcessorDesc;
  PreGameSelectionGameInputProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_logUtil*: Object;
    f_gameCanvas*: Object;
    f_preGameSelectorPaintable*: Object;
    f_inputTimeHelper*: Object;
    f_nextGameState*: Object;
    f_playerGameInput*: Object;
    f_lockedIndex*: INTEGER;
    f_abRunnable*: Object;
  END;
VAR
  PreGameSelectionGameInputProcessor__sinit: BOOLEAN;
PROCEDURE PreGameSelectionGameInputProcessor__clinit*();
BEGIN
    IF PreGameSelectionGameInputProcessor__sinit THEN RETURN END;
    PreGameSelectionGameInputProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameSelectionGameInputProcessor__clinit;
PROCEDURE PreGameSelectionGameInputProcessor__initFields*(this: PreGameSelectionGameInputProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputTimeHelper := TimeDelayHelper__new_1__hI(650);
    IF jr_exc # NIL THEN RETURN END;
    this.f_abRunnable := PreGameSelectionRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
END PreGameSelectionGameInputProcessor__initFields;
PROCEDURE PreGameSelectionGameInputProcessor__init_4__pOOOI*(this: PreGameSelectionGameInputProcessor; l_gameCanvas: Object; l_preGameSelectorPaintable: Object; l_nextGameState: Object; l_lockedIndex: INTEGER);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreGameSelectionGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
        this.f_preGameSelectorPaintable := l_preGameSelectorPaintable;
        this.f_nextGameState := l_nextGameState;
        this.f_playerGameInput := GameInputProcessorComposite__new_2__hTO(jr_str("Pre Game Selection"), this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lockedIndex := l_lockedIndex;
END PreGameSelectionGameInputProcessor__init_4__pOOOI;
PROCEDURE PreGameSelectionGameInputProcessor__new_4__pOOOI*(l_gameCanvas: Object; l_preGameSelectorPaintable: Object; l_nextGameState: Object; l_lockedIndex: INTEGER): Object;
  VAR this: PreGameSelectionGameInputProcessor;
BEGIN
    PreGameSelectionGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameSelectionGameInputProcessor__init_4__pOOOI(this, l_gameCanvas, l_preGameSelectorPaintable, l_nextGameState, l_lockedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameSelectionGameInputProcessor__new_4__pOOOI;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cPlayerGameInput(PreGameSelectionGameInputProcessor__u_getPlayerGameInput_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_onInput_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_anyType: Object;
    l_key: INTEGER;
    l_selectedIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_get_1__hI__cBasicArrayList(l_list, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_key := GameKeyEventUtil__s_getKey_1__hO(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            IF ((((l_key = Canvas__sget_LEFT()) OR (l_key = Canvas__sget_RIGHT())) OR (l_key = Canvas__sget_UP())) OR (l_key = Canvas__sget_DOWN())) THEN
                IF jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_inputTimeHelper) THEN
                    jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_processInputKey_1__hI__cPreGameScrollSelectionForm(jm_getPreGameSelectionForm_0__h__cPreGameSelectorPaintable(PreGameSelectionGameInputProcessor__u_getPreGameSelectorPaintable_0__h(this.jself)), l_key);
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_key = Canvas__sget_KEY_NUM0()) THEN
                l_selectedIndex := jm_getSelectedIndex_0__h__cPreGameScrollSelectionForm(jm_getPreGameSelectionForm_0__h__cPreGameSelectorPaintable(this.f_preGameSelectorPaintable));
                IF jr_exc # NIL THEN RETURN END;
                IF ((l_selectedIndex < this.f_lockedIndex) OR (~jm_isLocked_0__h__cLockedUtil(LockedUtil__s_getInstance_0__h()))) THEN
                    IF (~jm_isRunning_0__h__cABRunnable(PreGameSelectionGameInputProcessor__uget_abRunnable(this.jself))) THEN
                        jm_setRunning_1__hZ__cABRunnable(PreGameSelectionGameInputProcessor__uget_abRunnable(this.jself), TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_processThread_1__hO__cThreadObjectUtil(ThreadObjectUtil__s_getInstance_0__h(), PreGameSelectionGameInputProcessor__uget_abRunnable(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                ELSE
                    jm_fire_0__h__cLockedFeatureNotificationUtil(LockedFeatureNotificationUtil__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_onInput_1__pO_rV;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_getPreGameSelectorPaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_preGameSelectorPaintable;
    RETURN NIL;
END m_getPreGameSelectorPaintable_0__p_rO;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PreGameSelectionGameInputProcessor__u_toString_0__h(this.jself);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: PreGameSelectionGameInputProcessorDesc) m_getPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_playerGameInput;
    RETURN NIL;
END m_getPlayerGameInput_0__p_rO;

(*jclass PreGameSelectionRunnable extends ABRunnable*)
(*jouter PreGameSelectionRunnable PreGameSelectionGameInputProcessor inner*)
TYPE
  PreGameSelectionRunnable* = POINTER TO PreGameSelectionRunnableDesc;
  PreGameSelectionRunnableDesc* = EXTENSIBLE RECORD (ABRunnableDesc)
    f_jouter_PreGameSelectionRunnable*: Object;
    f_inputProcessor*: Object;
  END;
VAR
  PreGameSelectionRunnable__sinit: BOOLEAN;
PROCEDURE PreGameSelectionRunnable__clinit*();
BEGIN
    IF PreGameSelectionRunnable__sinit THEN RETURN END;
    PreGameSelectionRunnable__sinit := TRUE;
    ABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameSelectionRunnable__clinit;
PROCEDURE PreGameSelectionRunnable__initFields*(this: PreGameSelectionRunnable);
BEGIN
END PreGameSelectionRunnable__initFields;
PROCEDURE PreGameSelectionRunnable__init_2__pOO*(this: PreGameSelectionRunnable; l_jouter: Object; l_inputProcessor: Object);
BEGIN
    this.f_jouter_PreGameSelectionRunnable := l_jouter;
    ABRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreGameSelectionRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_inputProcessor := l_inputProcessor;
END PreGameSelectionRunnable__init_2__pOO;
PROCEDURE PreGameSelectionRunnable__new_2__pOO*(l_jouter: Object; l_inputProcessor: Object): Object;
  VAR this: PreGameSelectionRunnable;
BEGIN
    PreGameSelectionRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameSelectionRunnable__init_2__pOO(this, l_jouter, l_inputProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameSelectionRunnable__new_2__pOO;
PROCEDURE (VAR this: PreGameSelectionRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N85710: Object;
    jexc_N85710: Object;
    jtbrk_N85710: BOOLEAN;
    jtcont_N85710: BOOLEAN;
  PROCEDURE jtry_N85710();
  BEGIN
                PreGameSelectionRunnable__u_setRunning_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_setGameState_1__hO__cAllBinaryGameCanvas(jgetf_gameCanvas__cPreGameSelectionGameInputProcessor(this.f_inputProcessor), jgetf_nextGameState__cPreGameSelectionGameInputProcessor(this.f_inputProcessor));
                IF jr_exc # NIL THEN RETURN END;
                jm_removeListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), jm_getPlayerGameInput_0__h__cPreGameSelectionGameInputProcessor(this.f_inputProcessor));
                IF jr_exc # NIL THEN RETURN END;
                PreGameSelectionRunnable__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N85710;
BEGIN
            jtbrk_N85710 := FALSE; jtcont_N85710 := FALSE; jres_N85710 := NIL;
            jtry_N85710(); jres_N85710 := jr_takeExc();
            IF jres_N85710 # NIL THEN
                jexc_N85710 := jr_excObj(jres_N85710);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N85710) THEN
                    l_e := jexc_N85710;
                PreGameSelectionRunnable__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N85710);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

