(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass DynamicRaceTracksPathPrinter extends RaceTracksPathPrinter*)
TYPE
  DynamicRaceTracksPathPrinter* = POINTER TO DynamicRaceTracksPathPrinterDesc;
  DynamicRaceTracksPathPrinterDesc* = EXTENSIBLE RECORD (RaceTracksPathPrinterDesc)
    f_logUtil*: Object;
  END;
VAR
  DynamicRaceTracksPathPrinter__sinit: BOOLEAN;
PROCEDURE DynamicRaceTracksPathPrinter__clinit*();
BEGIN
    IF DynamicRaceTracksPathPrinter__sinit THEN RETURN END;
    DynamicRaceTracksPathPrinter__sinit := TRUE;
    RaceTracksPathPrinter__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DynamicRaceTracksPathPrinter__clinit;
PROCEDURE DynamicRaceTracksPathPrinter__initFields*(this: DynamicRaceTracksPathPrinter);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DynamicRaceTracksPathPrinter__initFields;
PROCEDURE DynamicRaceTracksPathPrinter__init_0__p*(this: DynamicRaceTracksPathPrinter);
BEGIN
    RaceTracksPathPrinter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DynamicRaceTracksPathPrinter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DynamicRaceTracksPathPrinter__init_0__p;
PROCEDURE DynamicRaceTracksPathPrinter__new_0__p*(): Object;
  VAR this: DynamicRaceTracksPathPrinter;
BEGIN
    DynamicRaceTracksPathPrinter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DynamicRaceTracksPathPrinter__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DynamicRaceTracksPathPrinter__new_0__p;
PROCEDURE (VAR this: DynamicRaceTracksPathPrinterDesc) m_printAllPaths_3__pOOI_rV*(l_raceTrackGeographicMapInterfaceFactoryInterface: Object; l_pathFindingInfo: Object; l_size: INTEGER), EXTENSIBLE;
  VAR
    l_geographicMapInterface: Object;
    l_list: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70856: Object;
    jexc_N70856: Object;
    jtbrk_N70856: BOOLEAN;
    jtcont_N70856: BOOLEAN;
  PROCEDURE jtry_N70856();
  BEGIN
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapInterface := jm_getTrackInstance_1__hO__cRaceTrackGeographicMapInterfaceFactoryInterface(l_raceTrackGeographicMapInterfaceFactoryInterface, jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_list := jm_createList_4__hOOOI__cPathGenerator(PathGenerator__s_getInstance_0__h(), l_geographicMapInterface, RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__h(), l_pathFindingInfo, 10);
                IF jr_exc # NIL THEN RETURN END;
                jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Track "), jr_strI(l_index)));
                IF jr_exc # NIL THEN RETURN END;
                DynamicRaceTracksPathPrinter__u_printPaths_1__hO(this.jself, l_list);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70856;
BEGIN
        jtbrk_N70856 := FALSE; jtcont_N70856 := FALSE; jres_N70856 := NIL;
        jtry_N70856(); jres_N70856 := jr_takeExc();
        IF jres_N70856 # NIL THEN
            jexc_N70856 := jr_excObj(jres_N70856);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70856) THEN
                l_e := jexc_N70856;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70856);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_printAllPaths_3__pOOI_rV;

