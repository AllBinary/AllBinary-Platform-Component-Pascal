(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass InitDb extends Object*)
TYPE
  InitDb* = POINTER TO InitDbDesc;
  InitDbDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_anyType*: Object;
    f_METHOD_CALL_GET_HOST_NAME*: Object;
    f_METHOD_CALL_ADD_USERS*: Object;
    f_METHOD_CALL_ADD_DATABASES*: Object;
    f_METHOD_CALL_ADD_TABLES*: Object;
    f_METHOD_CALL_TEMP_MAIN_PATH*: Object;
    f_METHOD_CALL_MAIN_PATH*: Object;
  END;
VAR
  InitDb__sinit: BOOLEAN;
PROCEDURE InitDb__clinit*();
BEGIN
    IF InitDb__sinit THEN RETURN END;
    InitDb__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitDb__clinit;
PROCEDURE InitDb__initFields*(this: InitDb);
BEGIN
    this.f_METHOD_CALL_GET_HOST_NAME := jr_str("getHostName");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CALL_ADD_USERS := jr_str("addUsers");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CALL_ADD_DATABASES := jr_str("addDatabases");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CALL_ADD_TABLES := jr_str("addTables");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CALL_TEMP_MAIN_PATH := jr_str("useTemporaryMainPath");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_CALL_MAIN_PATH := jr_str("useNormalMainPath");
    IF jr_exc # NIL THEN RETURN END;
END InitDb__initFields;
PROCEDURE InitDb__init_0__p*(this: InitDb);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitDb__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitDb__init_0__p;
PROCEDURE InitDb__new_0__p*(): Object;
  VAR this: InitDb;
BEGIN
    InitDb__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitDb__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitDb__new_0__p;
PROCEDURE InitDb__init_1__pO*(this: InitDb; l_dbConnectionInfo: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitDb__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitDb__init_1__pO;
PROCEDURE InitDb__new_1__pO*(l_dbConnectionInfo: Object): Object;
  VAR this: InitDb;
BEGIN
    InitDb__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitDb__init_1__pO(this, l_dbConnectionInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitDb__new_1__pO;
PROCEDURE (VAR this: InitDbDesc) m_setHelper_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        this.f_anyType := l_anyType;
END m_setHelper_1__pO_rV;
PROCEDURE (VAR this: InitDbDesc) m_getHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_anyType;
    RETURN NIL;
END m_getHelper_0__p_rO;
PROCEDURE (VAR this: InitDbDesc) m_getHostName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_dynamicClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N68067: Object;
    jexc_N68067: Object;
    jtbrk_N68067: BOOLEAN;
    jtcont_N68067: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68067();
  BEGIN
            l_dynamicClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_dynamicClass, this.f_METHOD_CALL_GET_HOST_NAME, NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N68067;
BEGIN
        jtbrk_N68067 := FALSE; jtcont_N68067 := FALSE; jres_N68067 := NIL;
        jtry_N68067(); jres_N68067 := jr_takeExc();
        IF jres_N68067 # NIL THEN
            jexc_N68067 := jr_excObj(jres_N68067);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68067) THEN
                l_e := jexc_N68067;
            RETURN NIL;
            ELSE
                jr_throw(jres_N68067);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getHostName_0__p_rT;
PROCEDURE (VAR this: InitDbDesc) m_addUsers_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_dynamicClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N68336: Object;
    jexc_N68336: Object;
    jtbrk_N68336: BOOLEAN;
    jtcont_N68336: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N68336();
  BEGIN
            l_dynamicClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_dynamicClass, this.f_METHOD_CALL_ADD_USERS, NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N68336;
BEGIN
        jtbrk_N68336 := FALSE; jtcont_N68336 := FALSE; jres_N68336 := NIL;
        jtry_N68336(); jres_N68336 := jr_takeExc();
        IF jres_N68336 # NIL THEN
            jexc_N68336 := jr_excObj(jres_N68336);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N68336) THEN
                l_e := jexc_N68336;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N68336);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_addUsers_0__p_rZ;
PROCEDURE (VAR this: InitDbDesc) m_addDatabases_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_dynamicClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N68610: Object;
    jexc_N68610: Object;
    jtbrk_N68610: BOOLEAN;
    jtcont_N68610: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N68610();
  BEGIN
            l_dynamicClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_dynamicClass, this.f_METHOD_CALL_ADD_DATABASES, NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N68610;
BEGIN
        jtbrk_N68610 := FALSE; jtcont_N68610 := FALSE; jres_N68610 := NIL;
        jtry_N68610(); jres_N68610 := jr_takeExc();
        IF jres_N68610 # NIL THEN
            jexc_N68610 := jr_excObj(jres_N68610);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N68610) THEN
                l_e := jexc_N68610;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N68610);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_addDatabases_0__p_rZ;
PROCEDURE (VAR this: InitDbDesc) m_addTables_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_dynamicClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N68884: Object;
    jexc_N68884: Object;
    jtbrk_N68884: BOOLEAN;
    jtcont_N68884: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N68884();
  BEGIN
            l_dynamicClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_dynamicClass, this.f_METHOD_CALL_ADD_TABLES, NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N68884;
BEGIN
        jtbrk_N68884 := FALSE; jtcont_N68884 := FALSE; jres_N68884 := NIL;
        jtry_N68884(); jres_N68884 := jr_takeExc();
        IF jres_N68884 # NIL THEN
            jexc_N68884 := jr_excObj(jres_N68884);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N68884) THEN
                l_e := jexc_N68884;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N68884);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_addTables_0__p_rZ;
PROCEDURE (VAR this: InitDbDesc) m_useTemporaryMainPath_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_dynamicClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N69158: Object;
    jexc_N69158: Object;
    jtbrk_N69158: BOOLEAN;
    jtcont_N69158: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69158();
  BEGIN
            l_dynamicClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_dynamicClass, this.f_METHOD_CALL_TEMP_MAIN_PATH, NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N69158;
BEGIN
        jtbrk_N69158 := FALSE; jtcont_N69158 := FALSE; jres_N69158 := NIL;
        jtry_N69158(); jres_N69158 := jr_takeExc();
        IF jres_N69158 # NIL THEN
            jexc_N69158 := jr_excObj(jres_N69158);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69158) THEN
                l_e := jexc_N69158;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69158);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_useTemporaryMainPath_0__p_rZ;
PROCEDURE (VAR this: InitDbDesc) m_useNormalMainPath_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_dynamicClass: Object;
    l_method: Object;
    l_result: Object;
    l_e: Object;
    jres_N69432: Object;
    jexc_N69432: Object;
    jtbrk_N69432: BOOLEAN;
    jtcont_N69432: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69432();
  BEGIN
            l_dynamicClass := jr_classOf(this.f_anyType);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_dynamicClass, this.f_METHOD_CALL_MAIN_PATH, NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_Boolean(jm_invoke_2__hON__cMethod(l_method, this.f_anyType, NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_booleanValue_0__h__cBoolean(l_result); jret := TRUE; RETURN;
  END jtry_N69432;
BEGIN
        jtbrk_N69432 := FALSE; jtcont_N69432 := FALSE; jres_N69432 := NIL;
        jtry_N69432(); jres_N69432 := jr_takeExc();
        IF jres_N69432 # NIL THEN
            jexc_N69432 := jr_excObj(jres_N69432);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69432) THEN
                l_e := jexc_N69432;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69432);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_useNormalMainPath_0__p_rZ;

