(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass MapSelectionGameInputProcessor extends Processor implements GameInputProcessorInterface PlayerGameInputCompositeInterface*)
TYPE
  MapSelectionGameInputProcessor* = POINTER TO MapSelectionGameInputProcessorDesc;
  MapSelectionGameInputProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_logUtil*: Object;
    f_gameCanvas*: Object;
    f_raceTrackGeographicMapInterfaceFactoryInterface*: Object;
    f_preGameSelectorPaintable*: Object;
    f_inputTimeHelper*: Object;
    f_playerGameInput*: Object;
    f_lockedIndex*: INTEGER;
    f_abRunnable*: Object;
  END;
VAR
  MapSelectionGameInputProcessor__sinit: BOOLEAN;
PROCEDURE MapSelectionGameInputProcessor__clinit*();
BEGIN
    IF MapSelectionGameInputProcessor__sinit THEN RETURN END;
    MapSelectionGameInputProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MapSelectionGameInputProcessor__clinit;
PROCEDURE MapSelectionGameInputProcessor__initFields*(this: MapSelectionGameInputProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputTimeHelper := TimeDelayHelper__new_1__hI(650);
    IF jr_exc # NIL THEN RETURN END;
    this.f_abRunnable := MapSelectionRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
END MapSelectionGameInputProcessor__initFields;
PROCEDURE MapSelectionGameInputProcessor__init_4__pOOOI*(this: MapSelectionGameInputProcessor; l_gameCanvas: Object; l_raceTrackGeographicMapInterfaceFactoryInterface: Object; l_mapSelectorPaintable: Object; l_lockedIndex: INTEGER);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MapSelectionGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameCanvas := l_gameCanvas;
        this.f_raceTrackGeographicMapInterfaceFactoryInterface := l_raceTrackGeographicMapInterfaceFactoryInterface;
        this.f_preGameSelectorPaintable := l_mapSelectorPaintable;
        this.f_playerGameInput := GameInputProcessorComposite__new_2__hTO(jr_str("Map Selection"), this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lockedIndex := l_lockedIndex;
END MapSelectionGameInputProcessor__init_4__pOOOI;
PROCEDURE MapSelectionGameInputProcessor__new_4__pOOOI*(l_gameCanvas: Object; l_raceTrackGeographicMapInterfaceFactoryInterface: Object; l_mapSelectorPaintable: Object; l_lockedIndex: INTEGER): Object;
  VAR this: MapSelectionGameInputProcessor;
BEGIN
    MapSelectionGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MapSelectionGameInputProcessor__init_4__pOOOI(this, l_gameCanvas, l_raceTrackGeographicMapInterfaceFactoryInterface, l_mapSelectorPaintable, l_lockedIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MapSelectionGameInputProcessor__new_4__pOOOI;
PROCEDURE (VAR this: MapSelectionGameInputProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cPlayerGameInput(MapSelectionGameInputProcessor__u_getPlayerGameInput_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: MapSelectionGameInputProcessorDesc) m_onInput_1__pO_rV*(l_list: Object), EXTENSIBLE;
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
                    jm_processInputKey_1__hI__cPreGameScrollSelectionForm(jm_getPreGameSelectionForm_0__h__cPreGameSelectorPaintable(this.f_preGameSelectorPaintable), l_key);
                    IF jr_exc # NIL THEN RETURN END;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_key = Canvas__sget_KEY_NUM0()) THEN
                l_selectedIndex := jm_getSelectedIndex_0__h__cPreGameScrollSelectionForm(jm_getPreGameSelectionForm_0__h__cPreGameSelectorPaintable(this.f_preGameSelectorPaintable));
                IF jr_exc # NIL THEN RETURN END;
                IF ((l_selectedIndex < this.f_lockedIndex) OR (~jm_isLocked_0__h__cLockedUtil(LockedUtil__s_getInstance_0__h()))) THEN
                    IF (~jm_isRunning_0__h__cABRunnable(MapSelectionGameInputProcessor__uget_abRunnable(this.jself))) THEN
                        jm_setRunning_1__hZ__cABRunnable(MapSelectionGameInputProcessor__uget_abRunnable(this.jself), TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_processThread_1__hO__cThreadObjectUtil(ThreadObjectUtil__s_getInstance_0__h(), MapSelectionGameInputProcessor__uget_abRunnable(this.jself));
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
            jm_clear_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
END m_onInput_1__pO_rV;
PROCEDURE (VAR this: MapSelectionGameInputProcessorDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: MapSelectionGameInputProcessorDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: MapSelectionGameInputProcessorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN MapSelectionGameInputProcessor__u_toString_0__h(this.jself);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: MapSelectionGameInputProcessorDesc) m_getPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_playerGameInput;
    RETURN NIL;
END m_getPlayerGameInput_0__p_rO;

(*jclass MapSelectionRunnable extends ABRunnable*)
(*jouter MapSelectionRunnable MapSelectionGameInputProcessor inner*)
TYPE
  MapSelectionRunnable* = POINTER TO MapSelectionRunnableDesc;
  MapSelectionRunnableDesc* = EXTENSIBLE RECORD (ABRunnableDesc)
    f_jouter_MapSelectionRunnable*: Object;
    f_inputProcessor*: Object;
  END;
VAR
  MapSelectionRunnable__sinit: BOOLEAN;
PROCEDURE MapSelectionRunnable__clinit*();
BEGIN
    IF MapSelectionRunnable__sinit THEN RETURN END;
    MapSelectionRunnable__sinit := TRUE;
    ABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MapSelectionRunnable__clinit;
PROCEDURE MapSelectionRunnable__initFields*(this: MapSelectionRunnable);
BEGIN
END MapSelectionRunnable__initFields;
PROCEDURE MapSelectionRunnable__init_2__pOO*(this: MapSelectionRunnable; l_jouter: Object; l_inputProcessor: Object);
BEGIN
    this.f_jouter_MapSelectionRunnable := l_jouter;
    ABRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MapSelectionRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_inputProcessor := l_inputProcessor;
END MapSelectionRunnable__init_2__pOO;
PROCEDURE MapSelectionRunnable__new_2__pOO*(l_jouter: Object; l_inputProcessor: Object): Object;
  VAR this: MapSelectionRunnable;
BEGIN
    MapSelectionRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MapSelectionRunnable__init_2__pOO(this, l_jouter, l_inputProcessor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MapSelectionRunnable__new_2__pOO;
PROCEDURE (VAR this: MapSelectionRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_track: INTEGER;
    l_wave: INTEGER;
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N86299: Object;
    jexc_N86299: Object;
    jtbrk_N86299: BOOLEAN;
    jtcont_N86299: BOOLEAN;
  PROCEDURE jtry_N86299();
  BEGIN
                MapSelectionRunnable__u_setRunning_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cPlayerQueue(SecondaryPlayerQueueFactory__s_getInstance_0__h(), SelectSound__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_track := (jm_getSelectedIndex_0__h__cPreGameScrollSelectionForm(jm_getPreGameSelectionForm_0__h__cPreGameSelectorPaintable(jgetf_preGameSelectorPaintable__cMapSelectionGameInputProcessor(this.f_inputProcessor))) + 1);
                IF jr_exc # NIL THEN RETURN END;
                l_wave := jm_getFirstWaveWithTrack_1__hI__cMultiLevelRaceTrackGeographicMapInterfaceFactoryInterface(jgetf_raceTrackGeographicMapInterfaceFactoryInterface__cMapSelectionGameInputProcessor(this.f_inputProcessor), l_track);
                IF jr_exc # NIL THEN RETURN END;
                jm_setCurrentLevel_1__hI__cGameInfo(jm_getGameInfo_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(jgetf_gameCanvas__cMapSelectionGameInputProcessor(this.f_inputProcessor))), l_wave);
                IF jr_exc # NIL THEN RETURN END;
                jm_buildGameInit_1__hZ__cAllBinaryGameCanvas(jgetf_gameCanvas__cMapSelectionGameInputProcessor(this.f_inputProcessor), FALSE);
                IF jr_exc # NIL THEN RETURN END;
                jm_removeListener_1__hO__cGameKeyEventHandler(GameKeyEventHandler__s_getInstance_0__h(), jm_getPlayerGameInput_0__h__cMapSelectionGameInputProcessor(this.f_inputProcessor));
                IF jr_exc # NIL THEN RETURN END;
                MapSelectionRunnable__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N86299;
BEGIN
            jtbrk_N86299 := FALSE; jtcont_N86299 := FALSE; jres_N86299 := NIL;
            jtry_N86299(); jres_N86299 := jr_takeExc();
            IF jres_N86299 # NIL THEN
                jexc_N86299 := jr_excObj(jres_N86299);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N86299) THEN
                    l_e := jexc_N86299;
                MapSelectionRunnable__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N86299);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

