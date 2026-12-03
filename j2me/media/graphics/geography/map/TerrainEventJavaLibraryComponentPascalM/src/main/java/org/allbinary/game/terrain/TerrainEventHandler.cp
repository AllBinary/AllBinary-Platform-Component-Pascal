(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.terrain*)

(*jclass TerrainEventHandler extends BasicEventHandler*)
TYPE
  TerrainEventHandler* = POINTER TO TerrainEventHandlerDesc;
  TerrainEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  TerrainEventHandler__sinit: BOOLEAN;
  TerrainEventHandler__sv_hashtable*: Object;
PROCEDURE TerrainEventHandler__sget_hashtable*(): Object; BEGIN TerrainEventHandler__clinit(); RETURN TerrainEventHandler__sv_hashtable END TerrainEventHandler__sget_hashtable;
PROCEDURE TerrainEventHandler__sset_hashtable*(v: Object): Object; BEGIN TerrainEventHandler__clinit(); TerrainEventHandler__sv_hashtable := v; RETURN v END TerrainEventHandler__sset_hashtable;
PROCEDURE TerrainEventHandler__clinit*();
BEGIN
    IF TerrainEventHandler__sinit THEN RETURN END;
    TerrainEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TerrainEventHandler__sv_hashtable := jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventHandler__clinit;
PROCEDURE TerrainEventHandler__initFields*(this: TerrainEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventHandler__initFields;
PROCEDURE TerrainEventHandler__s_init_0__p*();
BEGIN
    TerrainEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(TerrainEventHandler__sget_hashtable(), jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END TerrainEventHandler__s_init_0__p;
PROCEDURE TerrainEventHandler__s_getInstance_1__pO*(l_anyType: Object): Object;
  VAR
    l_eventHandlerCanBeNull: Object;
BEGIN
    TerrainEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_eventHandlerCanBeNull := jm_get_1__hO__cABHashtable(TerrainEventHandler__sget_hashtable(), l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_eventHandlerCanBeNull = NIL) THEN
            l_eventHandlerCanBeNull := TerrainEventHandler__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cABHashtable(TerrainEventHandler__sget_hashtable(), l_anyType, l_eventHandlerCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TerrainEventHandler(l_eventHandlerCanBeNull);
    RETURN NIL;
END TerrainEventHandler__s_getInstance_1__pO;
PROCEDURE TerrainEventHandler__init_0__p*(this: TerrainEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TerrainEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventHandler__init_0__p;
PROCEDURE TerrainEventHandler__new_0__p*(): Object;
  VAR this: TerrainEventHandler;
BEGIN
    TerrainEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TerrainEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TerrainEventHandler__new_0__p;
PROCEDURE (VAR this: TerrainEventHandlerDesc) m_addListener_1__pO_rV*(l_terrainEventListener: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_terrainEventListener)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_terrainEventListener);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: TerrainEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        TerrainEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: TerrainEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        TerrainEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: TerrainEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_terrainEventListener: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N71154: Object;
    jexc_N71154: Object;
    jtbrk_N71154: BOOLEAN;
    jtcont_N71154: BOOLEAN;
  PROCEDURE jtry_N71154();
  BEGIN
                l_terrainEventListener := jcast_TerrainEventListener(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onTerrainEvent_1__hO__cTerrainEventListener(l_terrainEventListener, jcast_TerrainEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71154;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N71154 := FALSE; jtcont_N71154 := FALSE; jres_N71154 := NIL;
            jtry_N71154(); jres_N71154 := jr_takeExc();
            IF jres_N71154 # NIL THEN
                jexc_N71154 := jr_excObj(jres_N71154);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N71154) THEN
                    l_e := jexc_N71154;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N71154);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TerrainEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: TerrainEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_terrainEventListenerInterface: Object;
BEGIN
        l_terrainEventListenerInterface := jcast_TerrainEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onTerrainEvent_1__hO__cTerrainEventListenerInterface(l_terrainEventListenerInterface, jcast_TerrainEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

