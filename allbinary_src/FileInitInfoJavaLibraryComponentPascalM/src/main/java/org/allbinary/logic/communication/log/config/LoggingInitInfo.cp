(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config*)

(*jclass LoggingInitInfo extends Object*)
TYPE
  LoggingInitInfo* = POINTER TO LoggingInitInfoDesc;
  LoggingInitInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LoggingInitInfo__sinit: BOOLEAN;
  LoggingInitInfo__sv_INITFILENAME*: Object;
  LoggingInitInfo__sv_PACKAGE*: Object;
  LoggingInitInfo__sv_logConfigInfoList*: Object;
  LoggingInitInfo__sv_hasRead*: BOOLEAN;
PROCEDURE LoggingInitInfo__sget_INITFILENAME*(): Object; BEGIN LoggingInitInfo__clinit(); RETURN LoggingInitInfo__sv_INITFILENAME END LoggingInitInfo__sget_INITFILENAME;
PROCEDURE LoggingInitInfo__sset_INITFILENAME*(v: Object): Object; BEGIN LoggingInitInfo__clinit(); LoggingInitInfo__sv_INITFILENAME := v; RETURN v END LoggingInitInfo__sset_INITFILENAME;
PROCEDURE LoggingInitInfo__sget_PACKAGE*(): Object; BEGIN LoggingInitInfo__clinit(); RETURN LoggingInitInfo__sv_PACKAGE END LoggingInitInfo__sget_PACKAGE;
PROCEDURE LoggingInitInfo__sset_PACKAGE*(v: Object): Object; BEGIN LoggingInitInfo__clinit(); LoggingInitInfo__sv_PACKAGE := v; RETURN v END LoggingInitInfo__sset_PACKAGE;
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
    LoggingInitInfo__sv_INITFILENAME := jr_str("logConfig.xml");
    IF jr_exc # NIL THEN RETURN END;
    LoggingInitInfo__sv_PACKAGE := jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h());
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
PROCEDURE LoggingInitInfo__s_getDoc_0__p*(): Object;
  VAR
    l_path: Object;
    l_FILEABPATH: Object;
    l_file: Object;
    l_document: Object;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_path := jr_concat(URLGLOBALS__s_getWebappPath_0__h(), LoggingInitInfo__sget_PACKAGE());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_FILEABPATH := AbPath__new_2__hTT(l_path, LoggingInitInfo__uget_INITFILENAME(NIL));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_FILEABPATH);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := DomDocumentHelper__s_create_1__hO(AbFileLocalInputStream__new_1__hO(l_file));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_document;
    RETURN NIL;
END LoggingInitInfo__s_getDoc_0__p;
PROCEDURE LoggingInitInfo__s_write_0__p*();
  VAR
    l_e: Object;
    jres_N73293: Object;
    jexc_N73293: Object;
    jtbrk_N73293: BOOLEAN;
    jtcont_N73293: BOOLEAN;
  PROCEDURE jtry_N73293();
  BEGIN
            jr_setget(LoggingInitInfo__sget_hasRead(), FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73293;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73293 := FALSE; jtcont_N73293 := FALSE; jres_N73293 := NIL;
        jtry_N73293(); jres_N73293 := jr_takeExc();
        IF jres_N73293 # NIL THEN
            jexc_N73293 := jr_excObj(jres_N73293);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73293) THEN
                l_e := jexc_N73293;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73293);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LoggingInitInfo__s_write_0__p;
PROCEDURE LoggingInitInfo__s_read_0__p*();
  VAR
    l_document: Object;
    l_logConfigsNodeList: Object;
    l_logConfigsNode: Object;
    l_logConfigNodeVector: Object;
    l_size: INTEGER;
    l_node: Object;
    l_logConfigInfo: Object;
    l_i: INTEGER;
    l_e: Object;
    jres_N73424: Object;
    jexc_N73424: Object;
    jtbrk_N73424: BOOLEAN;
    jtcont_N73424: BOOLEAN;
  PROCEDURE jtry_N73424();
  BEGIN
            l_document := LoggingInitInfo__s_getDoc_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_logConfigsNodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, jgetf_NAME__cLogConfigsData(LogConfigsData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_logConfigsNode := jm_item_1__hI__cNodeList(l_logConfigsNodeList, 0);
            IF jr_exc # NIL THEN RETURN END;
            l_logConfigNodeVector := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cLogConfigData(LogConfigData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_logConfigsNode));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(LoggingInitInfo__sget_logConfigInfoList(), BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_logConfigNodeVector);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_node := jcast_Node(jm_get_1__hI__cBasicArrayList(l_logConfigNodeVector, l_i));
                IF jr_exc # NIL THEN RETURN END;
                l_logConfigInfo := LogConfig__new_1__hO(l_node);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(LoggingInitInfo__sget_logConfigInfoList(), l_logConfigInfo);
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73424;
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73424 := FALSE; jtcont_N73424 := FALSE; jres_N73424 := NIL;
        jtry_N73424(); jres_N73424 := jr_takeExc();
        IF jres_N73424 # NIL THEN
            jexc_N73424 := jr_excObj(jres_N73424);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73424) THEN
                l_e := jexc_N73424;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73424);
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
    jres_N74383: Object;
    jexc_N74383: Object;
    jtbrk_N74383: BOOLEAN;
    jtcont_N74383: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N74383();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N74383;
BEGIN
        jtbrk_N74383 := FALSE; jtcont_N74383 := FALSE; jres_N74383 := NIL;
        jtry_N74383(); jres_N74383 := jr_takeExc();
        IF jres_N74383 # NIL THEN
            jexc_N74383 := jr_excObj(jres_N74383);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N74383) THEN
                l_e := jexc_N74383;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74383);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE LoggingInitInfo__s_set_1__pO*(l_logConfigInfoVector: Object);
BEGIN
    LoggingInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(LoggingInitInfo__sget_logConfigInfoList(), l_logConfigInfoVector);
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
PROCEDURE LoggingInitInfo__s_getTypeNameList_0__p*(): Object;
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
END LoggingInitInfo__s_getTypeNameList_0__p;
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
    l_document: Object;
    l_e: Object;
    jres_N75571: Object;
    jexc_N75571: Object;
    jtbrk_N75571: BOOLEAN;
    jtcont_N75571: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75571();
  BEGIN
            l_document := LoggingInitInfo__s_getDoc_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := XmlDocumentHelper__s_toString_1__hO(l_document); jret := TRUE; RETURN;
  END jtry_N75571;
BEGIN
        jtbrk_N75571 := FALSE; jtcont_N75571 := FALSE; jres_N75571 := NIL;
        jtry_N75571(); jres_N75571 := jr_takeExc();
        IF jres_N75571 # NIL THEN
            jexc_N75571 := jr_excObj(jres_N75571);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75571) THEN
                l_e := jexc_N75571;
            RETURN jr_str("Error");
            ELSE
                jr_throw(jres_N75571);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toString_0__p_rT;

