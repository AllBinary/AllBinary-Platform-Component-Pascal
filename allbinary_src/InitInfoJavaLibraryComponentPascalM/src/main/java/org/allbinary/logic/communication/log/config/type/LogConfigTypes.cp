(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config.type*)

(*jclass LogConfigTypes extends Object*)
TYPE
  LogConfigTypes* = POINTER TO LogConfigTypesDesc;
  LogConfigTypesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LogConfigTypes__sinit: BOOLEAN;
  LogConfigTypes__sv_JSP_ERROR_NO_FUNCTION*: Object;
  LogConfigTypes__sv_LOGGING*: Object;
PROCEDURE LogConfigTypes__sget_JSP_ERROR_NO_FUNCTION*(): Object; BEGIN LogConfigTypes__clinit(); RETURN LogConfigTypes__sv_JSP_ERROR_NO_FUNCTION END LogConfigTypes__sget_JSP_ERROR_NO_FUNCTION;
PROCEDURE LogConfigTypes__sset_JSP_ERROR_NO_FUNCTION*(v: Object): Object; BEGIN LogConfigTypes__clinit(); LogConfigTypes__sv_JSP_ERROR_NO_FUNCTION := v; RETURN v END LogConfigTypes__sset_JSP_ERROR_NO_FUNCTION;
PROCEDURE LogConfigTypes__sget_LOGGING*(): Object; BEGIN LogConfigTypes__clinit(); RETURN LogConfigTypes__sv_LOGGING END LogConfigTypes__sget_LOGGING;
PROCEDURE LogConfigTypes__sset_LOGGING*(v: Object): Object; BEGIN LogConfigTypes__clinit(); LogConfigTypes__sv_LOGGING := v; RETURN v END LogConfigTypes__sset_LOGGING;
PROCEDURE LogConfigTypes__clinit*();
BEGIN
    IF LogConfigTypes__sinit THEN RETURN END;
    LogConfigTypes__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypes__sv_JSP_ERROR_NO_FUNCTION := jr_str("in JSP Not In Function");
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypes__sv_LOGGING := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
        LogConfigTypes__s_init_0__h();
        IF jr_exc # NIL THEN RETURN END;
END LogConfigTypes__clinit;
PROCEDURE LogConfigTypes__initFields*(this: LogConfigTypes);
BEGIN
END LogConfigTypes__initFields;
PROCEDURE LogConfigTypes__init_0__p*(this: LogConfigTypes);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfigTypes__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogConfigTypes__init_0__p;
PROCEDURE LogConfigTypes__new_0__p*(): Object;
  VAR this: LogConfigTypes;
BEGIN
    LogConfigTypes__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfigTypes__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfigTypes__new_0__p;
PROCEDURE LogConfigTypes__s_init_0__p*();
  VAR
    l_loggingInitInfo: Object;
    l_logConfigTypeVector: Object;
    l_e: Object;
    jres_N69854: Object;
    jexc_N69854: Object;
    jtbrk_N69854: BOOLEAN;
    jtcont_N69854: BOOLEAN;
  PROCEDURE jtry_N69854();
  BEGIN
            PreLogUtil__s_put_3__hTTT(jr_str("Initialize LogconfigTypes"), jr_str("LogConfigTypes"), jr_str("init()"));
            IF jr_exc # NIL THEN RETURN END;
            LogConfigTypeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_loggingInitInfo := LoggingInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_logConfigTypeVector := jm_getTypeList_0__h__cLoggingInitInfo(l_loggingInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTTT(jr_concat(jr_str("Number Of Log Configs: "), jr_strI(jm_getNumberOfLogConfigs_0__h__cLoggingInitInfo(l_loggingInitInfo))), jr_str("LogConfigTypes"), jr_str("init()"));
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTTT(jr_concat(jr_str("Number Of Log Config Type Names: "), jr_strI(jm_size_0__h__cBasicArrayList(l_logConfigTypeVector))), jr_str("LogConfigTypes"), jr_str("init()"));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), l_logConfigTypeVector);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_NETBEANS_MODULE__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69854;
BEGIN
    LogConfigTypes__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69854 := FALSE; jtcont_N69854 := FALSE; jres_N69854 := NIL;
        jtry_N69854(); jres_N69854 := jr_takeExc();
        IF jres_N69854 # NIL THEN
            jexc_N69854 := jr_excObj(jres_N69854);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69854) THEN
                l_e := jexc_N69854;
            PreLogUtil__s_putSE_4__hTTTU(jr_str("Unable to initialize LogConfigTypes"), jr_str("LogConfigTypes"), jr_str("init()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69854);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LogConfigTypes__s_init_0__p;
PROCEDURE LogConfigTypes__s_getInstance_1__pO*(l_node: Object): Object;
  VAR
    l_nameValueNode: Object;
    l_name: Object;
    l_descriptionValueNode: Object;
    l_description: Object;
    l_availableLogConfigTypes: Object;
    l_size: INTEGER;
    l_logConfigType: Object;
    l_index: INTEGER;
BEGIN
    LogConfigTypes__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nameValueNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cLogConfigTypeData(LogConfigTypeData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_name := DomNodeHelper__s_getTextNodeValue_1__hO(l_nameValueNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_descriptionValueNode := DomSearchHelper__s_getNodeNoThrow_2__hTU(jgetf_DESCRIPTION__cLogConfigTypeData(LogConfigTypeData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_descriptionValueNode # NIL) THEN
            l_description := DomNodeHelper__s_getTextNodeValue_1__hO(l_descriptionValueNode);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_availableLogConfigTypes := LogConfigType__sget_availableLogConfigTypes();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_availableLogConfigTypes);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_logConfigType := jcast_LogConfigType(jm_get_1__hI__cBasicArrayList(l_availableLogConfigTypes, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cLogConfigType(l_logConfigType), l_name) = 0) THEN
                RETURN l_logConfigType;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such LogConfigType: "), l_name)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END LogConfigTypes__s_getInstance_1__pO;

