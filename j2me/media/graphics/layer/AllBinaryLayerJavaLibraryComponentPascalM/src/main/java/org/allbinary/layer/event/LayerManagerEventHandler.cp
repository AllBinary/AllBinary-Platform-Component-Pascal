(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer.event*)

(*jclass LayerManagerEventHandler extends BasicEventHandler*)
TYPE
  LayerManagerEventHandler* = POINTER TO LayerManagerEventHandlerDesc;
  LayerManagerEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_list*: Object;
    f_CREATE*: Object;
    f_DELETE*: Object;
  END;
VAR
  LayerManagerEventHandler__sinit: BOOLEAN;
  LayerManagerEventHandler__sv_instance*: Object;
PROCEDURE LayerManagerEventHandler__sget_instance*(): Object; BEGIN LayerManagerEventHandler__clinit(); RETURN LayerManagerEventHandler__sv_instance END LayerManagerEventHandler__sget_instance;
PROCEDURE LayerManagerEventHandler__sset_instance*(v: Object): Object; BEGIN LayerManagerEventHandler__clinit(); LayerManagerEventHandler__sv_instance := v; RETURN v END LayerManagerEventHandler__sset_instance;
PROCEDURE LayerManagerEventHandler__clinit*();
BEGIN
    IF LayerManagerEventHandler__sinit THEN RETURN END;
    LayerManagerEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerEventHandler__sv_instance := LayerManagerEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEventHandler__clinit;
PROCEDURE LayerManagerEventHandler__initFields*(this: LayerManagerEventHandler);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATE := jr_str("Create");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DELETE := jr_str("Delete");
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEventHandler__initFields;
PROCEDURE LayerManagerEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    LayerManagerEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerManagerEventHandler__sget_instance();
    RETURN NIL;
END LayerManagerEventHandler__s_getInstance_0__p;
PROCEDURE LayerManagerEventHandler__init_0__p*(this: LayerManagerEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerEventHandler__init_0__p;
PROCEDURE LayerManagerEventHandler__new_0__p*(): Object;
  VAR this: LayerManagerEventHandler;
BEGIN
    LayerManagerEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManagerEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManagerEventHandler__new_0__p;
PROCEDURE (VAR this: LayerManagerEventHandlerDesc) m_addListener_1__pO_rV*(l_layerManagerEventListener: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_list, l_layerManagerEventListener)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_list, l_layerManagerEventListener);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        LayerManagerEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: LayerManagerEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_list, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        LayerManagerEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventHandlerDesc) m_fireEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_layerManagerEventListener: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N68482: Object;
    jexc_N68482: Object;
    jtbrk_N68482: BOOLEAN;
    jtcont_N68482: BOOLEAN;
  PROCEDURE jtry_N68482();
  BEGIN
                l_layerManagerEventListener := jcast_LayerManagerEventListener(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onCreateLayerManagerEvent_1__hO__cLayerManagerEventListener(l_layerManagerEventListener, jcast_LayerManagerEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68482;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68482 := FALSE; jtcont_N68482 := FALSE; jres_N68482 := NIL;
            jtry_N68482(); jres_N68482 := jr_takeExc();
            IF jres_N68482 # NIL THEN
                jexc_N68482 := jr_excObj(jres_N68482);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68482) THEN
                    l_e := jexc_N68482;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68482);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        LayerManagerEventHandler__super_fireEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_fireEvent_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventHandlerDesc) m_fireDeleteEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
  VAR
    l_layerManagerEventListener: Object;
    l_e: Object;
    l_index: INTEGER;
    l_eventListenerInterfaceList: Object;
    l_eventListenerInterface: Object;
    l_layerManagerEventListenerInterface: Object;
    l_listenerIndex: INTEGER;
    jres_N68974: Object;
    jexc_N68974: Object;
    jtbrk_N68974: BOOLEAN;
    jtcont_N68974: BOOLEAN;
    jres_N69416: Object;
    jexc_N69416: Object;
    jtbrk_N69416: BOOLEAN;
    jtcont_N69416: BOOLEAN;
  PROCEDURE ^ jtry_N68974();
  PROCEDURE ^ jtry_N69416();
  PROCEDURE jtry_N68974();
  BEGIN
                l_layerManagerEventListener := jcast_LayerManagerEventListener(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDeleteLayerManagerEvent_1__hO__cLayerManagerEventListener(l_layerManagerEventListener, jcast_LayerManagerEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N68974;
  PROCEDURE jtry_N69416();
  BEGIN
                l_eventListenerInterface := jcast_EventListenerInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_eventListenerInterfaceList), l_listenerIndex));
                IF jr_exc # NIL THEN RETURN END;
                l_layerManagerEventListenerInterface := (jcast_LayerManagerEventListenerInterface(l_eventListenerInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_onDeleteLayerManagerEvent_1__hO__cLayerManagerEventListenerInterface(l_layerManagerEventListenerInterface, jcast_LayerManagerEvent(l_eventObject));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N69416;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N68974 := FALSE; jtcont_N68974 := FALSE; jres_N68974 := NIL;
            jtry_N68974(); jres_N68974 := jr_takeExc();
            IF jres_N68974 # NIL THEN
                jexc_N68974 := jr_excObj(jres_N68974);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N68974) THEN
                    l_e := jexc_N68974;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N68974);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_eventListenerInterfaceList := this.f_eventListenerInterfaceList;
        
        
        l_listenerIndex := 0;
        WHILE (l_listenerIndex < jm_size_0__h__cBasicArrayList(l_eventListenerInterfaceList)) DO
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N69416 := FALSE; jtcont_N69416 := FALSE; jres_N69416 := NIL;
            jtry_N69416(); jres_N69416 := jr_takeExc();
            IF jres_N69416 # NIL THEN
                jexc_N69416 := jr_excObj(jres_N69416);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N69416) THEN
                    l_e := jexc_N69416;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_FIRE_EVENT__cEventStrings(EventStrings__s_getInstance_0__h()), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N69416);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_listenerIndex := l_listenerIndex + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireDeleteEvent_1__pO_rV;
PROCEDURE (VAR this: LayerManagerEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_layerManagerEventListenerInterface: Object;
BEGIN
        l_layerManagerEventListenerInterface := (jcast_LayerManagerEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onCreateLayerManagerEvent_1__hO__cLayerManagerEventListenerInterface(l_layerManagerEventListenerInterface, jcast_LayerManagerEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

