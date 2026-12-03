(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapEventHandler extends BasicEventHandler*)
TYPE
  GeographicMapEventHandler* = POINTER TO GeographicMapEventHandlerDesc;
  GeographicMapEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  GeographicMapEventHandler__sinit: BOOLEAN;
  GeographicMapEventHandler__sv_instance*: Object;
PROCEDURE GeographicMapEventHandler__sget_instance*(): Object; BEGIN GeographicMapEventHandler__clinit(); RETURN GeographicMapEventHandler__sv_instance END GeographicMapEventHandler__sget_instance;
PROCEDURE GeographicMapEventHandler__sset_instance*(v: Object): Object; BEGIN GeographicMapEventHandler__clinit(); GeographicMapEventHandler__sv_instance := v; RETURN v END GeographicMapEventHandler__sset_instance;
PROCEDURE GeographicMapEventHandler__clinit*();
BEGIN
    IF GeographicMapEventHandler__sinit THEN RETURN END;
    GeographicMapEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapEventHandler__sv_instance := GeographicMapEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapEventHandler__clinit;
PROCEDURE GeographicMapEventHandler__initFields*(this: GeographicMapEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapEventHandler__initFields;
PROCEDURE GeographicMapEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    GeographicMapEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeographicMapEventHandler__sget_instance();
    RETURN NIL;
END GeographicMapEventHandler__s_getInstance_0__p;
PROCEDURE GeographicMapEventHandler__init_0__p*(this: GeographicMapEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapEventHandler__init_0__p;
PROCEDURE GeographicMapEventHandler__new_0__p*(): Object;
  VAR this: GeographicMapEventHandler;
BEGIN
    GeographicMapEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapEventHandler__new_0__p;
PROCEDURE (VAR this: GeographicMapEventHandlerDesc) m_addListener_1__pO_rV*(l_gameLayer: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_gameLayer)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_gameLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: GeographicMapEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: GeographicMapEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: GeographicMapEventHandlerDesc) m_fireEvent_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameLayer: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N70180: Object;
    jexc_N70180: Object;
    jtbrk_N70180: BOOLEAN;
    jtcont_N70180: BOOLEAN;
  PROCEDURE jtry_N70180();
  BEGIN
                l_gameLayer := jcast_AllBinaryGameLayer(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_move_0__h__cAllBinaryGameLayer(l_gameLayer);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70180;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N70180 := FALSE; jtcont_N70180 := FALSE; jres_N70180 := NIL;
            jtry_N70180(); jres_N70180 := jr_takeExc();
            IF jres_N70180 # NIL THEN
                jexc_N70180 := jr_excObj(jres_N70180);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N70180) THEN
                    l_e := jexc_N70180;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N70180);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_0__p_rV;

