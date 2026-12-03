(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.destroy.event*)

(*jclass DestroyedEventHandler extends BasicEventHandler*)
TYPE
  DestroyedEventHandler* = POINTER TO DestroyedEventHandlerDesc;
  DestroyedEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
  END;
VAR
  DestroyedEventHandler__sinit: BOOLEAN;
  DestroyedEventHandler__sv_instance*: Object;
PROCEDURE DestroyedEventHandler__sget_instance*(): Object; BEGIN DestroyedEventHandler__clinit(); RETURN DestroyedEventHandler__sv_instance END DestroyedEventHandler__sget_instance;
PROCEDURE DestroyedEventHandler__sset_instance*(v: Object): Object; BEGIN DestroyedEventHandler__clinit(); DestroyedEventHandler__sv_instance := v; RETURN v END DestroyedEventHandler__sset_instance;
PROCEDURE DestroyedEventHandler__clinit*();
BEGIN
    IF DestroyedEventHandler__sinit THEN RETURN END;
    DestroyedEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DestroyedEventHandler__sv_instance := DestroyedEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DestroyedEventHandler__clinit;
PROCEDURE DestroyedEventHandler__initFields*(this: DestroyedEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DestroyedEventHandler__initFields;
PROCEDURE DestroyedEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    DestroyedEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DestroyedEventHandler__sget_instance();
    RETURN NIL;
END DestroyedEventHandler__s_getInstance_0__p;
PROCEDURE DestroyedEventHandler__init_0__p*(this: DestroyedEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DestroyedEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DestroyedEventHandler__init_0__p;
PROCEDURE DestroyedEventHandler__new_0__p*(): Object;
  VAR this: DestroyedEventHandler;
BEGIN
    DestroyedEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DestroyedEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DestroyedEventHandler__new_0__p;
PROCEDURE (VAR this: DestroyedEventHandlerDesc) m_addListener_1__pO_rV*(l_collidableDestroyableDamageableLayer: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_collidableDestroyableDamageableLayer)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_collidableDestroyableDamageableLayer);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: DestroyedEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        DestroyedEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: DestroyedEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        DestroyedEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: DestroyedEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_collidableDestroyableDamageableLayer: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N74549: Object;
    jexc_N74549: Object;
    jtbrk_N74549: BOOLEAN;
    jtcont_N74549: BOOLEAN;
  PROCEDURE jtry_N74549();
  BEGIN
                l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDestroyed_1__hO__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer, jcast_DestroyedEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N74549;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N74549 := FALSE; jtcont_N74549 := FALSE; jres_N74549 := NIL;
            jtry_N74549(); jres_N74549 := jr_takeExc();
            IF jres_N74549 # NIL THEN
                jexc_N74549 := jr_excObj(jres_N74549);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N74549) THEN
                    l_e := jexc_N74549;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N74549);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        DestroyedEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: DestroyedEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_destroyedEventListenerInterface: Object;
BEGIN
        l_destroyedEventListenerInterface := jcast_DestroyedEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onDestroyed_1__hO__cDestroyedEventListenerInterface(l_destroyedEventListenerInterface, jcast_DestroyedEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

