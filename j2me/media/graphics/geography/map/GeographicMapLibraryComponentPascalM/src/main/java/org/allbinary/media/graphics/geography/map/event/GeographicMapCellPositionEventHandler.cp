(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.event*)

(*jclass GeographicMapCellPositionEventHandler extends BasicEventHandler*)
TYPE
  GeographicMapCellPositionEventHandler* = POINTER TO GeographicMapCellPositionEventHandlerDesc;
  GeographicMapCellPositionEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  GeographicMapCellPositionEventHandler__sinit: BOOLEAN;
  GeographicMapCellPositionEventHandler__sv_instance*: Object;
PROCEDURE GeographicMapCellPositionEventHandler__sget_instance*(): Object; BEGIN GeographicMapCellPositionEventHandler__clinit(); RETURN GeographicMapCellPositionEventHandler__sv_instance END GeographicMapCellPositionEventHandler__sget_instance;
PROCEDURE GeographicMapCellPositionEventHandler__sset_instance*(v: Object): Object; BEGIN GeographicMapCellPositionEventHandler__clinit(); GeographicMapCellPositionEventHandler__sv_instance := v; RETURN v END GeographicMapCellPositionEventHandler__sset_instance;
PROCEDURE GeographicMapCellPositionEventHandler__clinit*();
BEGIN
    IF GeographicMapCellPositionEventHandler__sinit THEN RETURN END;
    GeographicMapCellPositionEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionEventHandler__sv_instance := GeographicMapCellPositionEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEventHandler__clinit;
PROCEDURE GeographicMapCellPositionEventHandler__initFields*(this: GeographicMapCellPositionEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEventHandler__initFields;
PROCEDURE GeographicMapCellPositionEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    GeographicMapCellPositionEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeographicMapCellPositionEventHandler__sget_instance();
    RETURN NIL;
END GeographicMapCellPositionEventHandler__s_getInstance_0__p;
PROCEDURE GeographicMapCellPositionEventHandler__init_0__p*(this: GeographicMapCellPositionEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionEventHandler__init_0__p;
PROCEDURE GeographicMapCellPositionEventHandler__new_0__p*(): Object;
  VAR this: GeographicMapCellPositionEventHandler;
BEGIN
    GeographicMapCellPositionEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionEventHandler__new_0__p;
PROCEDURE (VAR this: GeographicMapCellPositionEventHandlerDesc) m_addListener_1__pO_rV*(l_miniMapLayer: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_miniMapLayer)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_miniMapLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellPositionEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellPositionEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_miniMapLayer: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N70731: Object;
    jexc_N70731: Object;
    jtbrk_N70731: BOOLEAN;
    jtcont_N70731: BOOLEAN;
  PROCEDURE jtry_N70731();
  BEGIN
                l_miniMapLayer := jcast_MiniMapLayer(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onGeographicMapCellPositionEvent_1__hO__cMiniMapLayer(l_miniMapLayer, jcast_GeographicMapCellPositionEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70731;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N70731 := FALSE; jtcont_N70731 := FALSE; jres_N70731 := NIL;
            jtry_N70731(); jres_N70731 := jr_takeExc();
            IF jres_N70731 # NIL THEN
                jexc_N70731 := jr_excObj(jres_N70731);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N70731) THEN
                    l_e := jexc_N70731;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N70731);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellPositionEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventHandlerDesc) m_fireRemoveEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_miniMapLayer: Object;
    l_e: Object;
    l_index: INTEGER;
    l_eventListenerInterface: Object;
    l_geographicMapCellPositionEventListenerInterface: Object;
    l_size: INTEGER;
    jres_N71170: Object;
    jexc_N71170: Object;
    jtbrk_N71170: BOOLEAN;
    jtcont_N71170: BOOLEAN;
    jres_N71578: Object;
    jexc_N71578: Object;
    jtbrk_N71578: BOOLEAN;
    jtcont_N71578: BOOLEAN;
  PROCEDURE ^ jtry_N71170();
  PROCEDURE ^ jtry_N71578();
  PROCEDURE jtry_N71170();
  BEGIN
                l_miniMapLayer := jcast_MiniMapLayer(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onRemoveGeographicMapCellPositionEvent_1__hO__cMiniMapLayer(l_miniMapLayer, jcast_GeographicMapCellPositionEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71170;
  PROCEDURE jtry_N71578();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_geographicMapCellPositionEventListenerInterface := (jcast_GeographicMapCellPositionEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_onRemoveGeographicMapCellPositionEvent_1__hO__cGeographicMapCellPositionEventListenerInterface(l_geographicMapCellPositionEventListenerInterface, jcast_GeographicMapCellPositionEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71578;
BEGIN
        l_list := this.f_eventListenerInterfaceList;
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N71170 := FALSE; jtcont_N71170 := FALSE; jres_N71170 := NIL;
            jtry_N71170(); jres_N71170 := jr_takeExc();
            IF jres_N71170 # NIL THEN
                jexc_N71170 := jr_excObj(jres_N71170);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N71170) THEN
                    l_e := jexc_N71170;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N71170);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N71578 := FALSE; jtcont_N71578 := FALSE; jres_N71578 := NIL;
            jtry_N71578(); jres_N71578 := jr_takeExc();
            IF jres_N71578 # NIL THEN
                jexc_N71578 := jr_excObj(jres_N71578);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N71578) THEN
                    l_e := jexc_N71578;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N71578);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireRemoveEvent_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPositionEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPositionEventListenerInterface: Object;
BEGIN
        l_geographicMapCellPositionEventListenerInterface := (jcast_GeographicMapCellPositionEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onGeographicMapCellPositionEvent_1__hO__cGeographicMapCellPositionEventListenerInterface(l_geographicMapCellPositionEventListenerInterface, jcast_GeographicMapCellPositionEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

