(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config*)

(*jclass LoggingInitInfo extends Object*)
TYPE
  LoggingInitInfo* = POINTER TO LoggingInitInfoDesc;
  LoggingInitInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LoggingInitInfo__sinit: BOOLEAN;
  LoggingInitInfo__sv_logConfigInfoList*: Object;
  LoggingInitInfo__sv_hasRead*: BOOLEAN;
PROCEDURE LoggingInitInfo__sget_logConfigInfoList*(): Object; BEGIN LoggingInitInfo__clinit(); RETURN LoggingInitInfo__sv_logConfigInfoList END LoggingInitInfo__sget_logConfigInfoList;
PROCEDURE LoggingInitInfo__sset_logConfigInfoList*(v: Object): Object; BEGIN LoggingInitInfo__clinit(); LoggingInitInfo__sv_logConfigInfoList := v; RETURN v END LoggingInitInfo__sset_logConfigInfoList;
PROCEDURE LoggingInitInfo__sget_hasRead*(): BOOLEAN; BEGIN LoggingInitInfo__clinit(); RETURN LoggingInitInfo__sv_hasRead END LoggingInitInfo__sget_hasRead;
PROCEDURE LoggingInitInfo__sset_hasRead*(v: BOOLEAN): BOOLEAN; BEGIN LoggingInitInfo__clinit(); LoggingInitInfo__sv_hasRead := v; RETURN v END LoggingInitInfo__sset_hasRead;
PROCEDURE LoggingInitInfo__clinit*();
BEGIN
    IF LoggingInitInfo__sinit THEN RETURN END;
    LoggingInitInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LoggingInitInfo__sv_logConfigInfoList := NIL;
    LoggingInitInfo__sv_hasRead := FALSE;
END LoggingInitInfo__clinit;
PROCEDURE LoggingInitInfo__initFields*(this: LoggingInitInfo);
BEGIN
END LoggingInitInfo__initFields;
PROCEDURE LoggingInitInfo__init_0__p*(this: LoggingInitInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LoggingInitInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LoggingInitInfo__init_0__p;
PROCEDURE LoggingInitInfo__new_0__p*(): Object;
  VAR this: LoggingInitInfo;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LoggingInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LoggingInitInfo__new_0__p;
PROCEDURE LoggingInitInfo__s_write_0__p*();
  VAR
    l_e: Object;
    jres_N66928: Object;
    jexc_N66928: Object;
    jtbrk_N66928: BOOLEAN;
    jtcont_N66928: BOOLEAN;
  PROCEDURE jtry_N66928();
  BEGIN
            jr_setget(LoggingInitInfo__sget_hasRead(), FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N66928;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N66928 := FALSE; jtcont_N66928 := FALSE; jres_N66928 := NIL;
        jtry_N66928(); jres_N66928 := jr_takeExc();
        IF jres_N66928 # NIL THEN
            jexc_N66928 := jr_excObj(jres_N66928);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N66928) THEN
                l_e := jexc_N66928;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N66928);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LoggingInitInfo__s_write_0__p;
PROCEDURE LoggingInitInfo__s_read_0__p*();
  VAR
    l_e: Object;
    jres_N67063: Object;
    jexc_N67063: Object;
    jtbrk_N67063: BOOLEAN;
    jtcont_N67063: BOOLEAN;
  PROCEDURE jtry_N67063();
  BEGIN
  END jtry_N67063;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67063 := FALSE; jtcont_N67063 := FALSE; jres_N67063 := NIL;
        jtry_N67063(); jres_N67063 := jr_takeExc();
        IF jres_N67063 # NIL THEN
            jexc_N67063 := jr_excObj(jres_N67063);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67063) THEN
                l_e := jexc_N67063;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67063);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LoggingInitInfo__s_read_0__p;
PROCEDURE LoggingInitInfo__s_setHasRead_1__pZ*(l_value: BOOLEAN);
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(LoggingInitInfo__sget_hasRead(), l_value);
        IF jr_exc # NIL THEN RETURN END;
END LoggingInitInfo__s_setHasRead_1__pZ;
PROCEDURE LoggingInitInfo__s_updateIfNeeded_0__p*();
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        IF (~LoggingInitInfo__sget_hasRead()) THEN
            LoggingInitInfo__s_read_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(LoggingInitInfo__sget_hasRead(), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            IF (LoggingInitInfo__sget_logConfigInfoList() = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("Read Failed")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END LoggingInitInfo__s_updateIfNeeded_0__p;
PROCEDURE (VAR this: LoggingInitInfoDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67422: Object;
    jexc_N67422: Object;
    jtbrk_N67422: BOOLEAN;
    jtcont_N67422: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N67422();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N67422;
BEGIN
        jtbrk_N67422 := FALSE; jtcont_N67422 := FALSE; jres_N67422 := NIL;
        jtry_N67422(); jres_N67422 := jr_takeExc();
        IF jres_N67422 # NIL THEN
            jexc_N67422 := jr_excObj(jres_N67422);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N67422) THEN
                l_e := jexc_N67422;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N67422);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE LoggingInitInfo__s_set_1__pO*(l_logConfigInfoList: Object);
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(LoggingInitInfo__sget_logConfigInfoList(), l_logConfigInfoList);
        IF jr_exc # NIL THEN RETURN END;
END LoggingInitInfo__s_set_1__pO;
PROCEDURE LoggingInitInfo__s_get_0__p*(): Object;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        LoggingInitInfo__s_updateIfNeeded_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LoggingInitInfo__sget_logConfigInfoList();
    RETURN NIL;
END LoggingInitInfo__s_get_0__p;
PROCEDURE LoggingInitInfo__s_getTypeList_0__p*(): Object;
  VAR
    l_allLogTypeVector: Object;
    l_size: INTEGER;
    l_logConfigInfo: Object;
    l_logTypeVector: Object;
    l_index: INTEGER;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        LoggingInitInfo__s_updateIfNeeded_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allLogTypeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(LoggingInitInfo__sget_logConfigInfoList());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_logConfigInfo := jcast_LogConfig(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(LoggingInitInfo__sget_logConfigInfoList()), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_logTypeVector := jm_getTypeVector_0__h__cLogConfig(l_logConfigInfo);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_isEnabled_0__h__cLogConfig(l_logConfigInfo) THEN
                jm_addAllList_1__hO__cBasicArrayList(l_allLogTypeVector, l_logTypeVector);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_allLogTypeVector;
    RETURN NIL;
END LoggingInitInfo__s_getTypeList_0__p;
PROCEDURE (VAR this: LoggingInitInfoDesc) m_getNumberOfLogConfigs_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(LoggingInitInfo__sget_logConfigInfoList());
    RETURN 0;
END m_getNumberOfLogConfigs_0__p_rI;
PROCEDURE (VAR this: LoggingInitInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68187: Object;
    jexc_N68187: Object;
    jtbrk_N68187: BOOLEAN;
    jtcont_N68187: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68187();
  BEGIN
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N68187;
BEGIN
        jtbrk_N68187 := FALSE; jtcont_N68187 := FALSE; jres_N68187 := NIL;
        jtry_N68187(); jres_N68187 := jr_takeExc();
        IF jres_N68187 # NIL THEN
            jexc_N68187 := jr_excObj(jres_N68187);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68187) THEN
                l_e := jexc_N68187;
            RETURN jr_str("Error");
            ELSE
                jr_throw(jres_N68187);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toString_0__p_rT;

