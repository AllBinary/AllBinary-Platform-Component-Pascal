(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log.config*)

(*jclass LogConfig extends Object*)
TYPE
  LogConfig* = POINTER TO LogConfigDesc;
  LogConfigDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_isEnabled*: BOOLEAN;
    f_name*: Object;
    f_description*: Object;
    f_path*: Object;
    f_fileName*: Object;
  END;
VAR
  LogConfig__sinit: BOOLEAN;
PROCEDURE LogConfig__clinit*();
BEGIN
    IF LogConfig__sinit THEN RETURN END;
    LogConfig__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogConfig__clinit;
PROCEDURE LogConfig__initFields*(this: LogConfig);
BEGIN
END LogConfig__initFields;
PROCEDURE LogConfig__init_4__pTTTT*(this: LogConfig; l_aName: Object; l_aDescription: Object; l_aPath: Object; l_aFileName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isEnabled := FALSE;
        this.f_name := l_aName;
        this.f_description := l_aDescription;
        this.f_path := l_aPath;
        this.f_fileName := l_aFileName;
END LogConfig__init_4__pTTTT;
PROCEDURE LogConfig__new_4__pTTTT*(l_aName: Object; l_aDescription: Object; l_aPath: Object; l_aFileName: Object): Object;
  VAR this: LogConfig;
BEGIN
    LogConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfig__init_4__pTTTT(this, l_aName, l_aDescription, l_aPath, l_aFileName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfig__new_4__pTTTT;
PROCEDURE LogConfig__init_1__pO*(this: LogConfig; l_node: Object);
  VAR
    l_enabledValueNode: Object;
    l_isEnabledString: Object;
    l_logConfigData: Object;
    l_nameValueNode: Object;
    l_descriptionValueNode: Object;
    l_fileValueNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_enabledValueNode := DomSearchHelper__s_getNode_2__hTU(jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        l_isEnabledString := DomNodeHelper__s_getTextNodeValue_1__hO(l_enabledValueNode);
        IF jr_exc # NIL THEN RETURN END;
        this.f_isEnabled := jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), l_isEnabledString);
        IF jr_exc # NIL THEN RETURN END;
        l_logConfigData := LogConfigData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_nameValueNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cLogConfigData(l_logConfigData), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := DomNodeHelper__s_getTextNodeValue_1__hO(l_nameValueNode);
        IF jr_exc # NIL THEN RETURN END;
        l_descriptionValueNode := DomSearchHelper__s_getNode_2__hTU(jgetf_DESCRIPTION__cLogConfigData(l_logConfigData), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_description := DomNodeHelper__s_getTextNodeValue_1__hO(l_descriptionValueNode);
        IF jr_exc # NIL THEN RETURN END;
        l_fileValueNode := DomSearchHelper__s_getNode_2__hTU(jgetf_FILE__cLogConfigData(l_logConfigData), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_fileName := DomNodeHelper__s_getTextNodeValue_1__hO(l_fileValueNode);
        IF jr_exc # NIL THEN RETURN END;
END LogConfig__init_1__pO;
PROCEDURE LogConfig__new_1__pO*(l_node: Object): Object;
  VAR this: LogConfig;
BEGIN
    LogConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogConfig__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogConfig__new_1__pO;
PROCEDURE (VAR this: LogConfigDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: LogConfigDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isEnabled;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;
PROCEDURE (VAR this: LogConfigDesc) m_enable_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_isEnabled := TRUE;
END m_enable_0__p_rV;
PROCEDURE (VAR this: LogConfigDesc) m_disable_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_isEnabled := FALSE;
END m_disable_0__p_rV;
PROCEDURE (VAR this: LogConfigDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: LogConfigDesc) m_getFileName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_fileName;
    RETURN NIL;
END m_getFileName_0__p_rT;
PROCEDURE (VAR this: LogConfigDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: LogConfigDesc) m_setDescription_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_description := l_value;
END m_setDescription_1__pT_rV;
PROCEDURE (VAR this: LogConfigDesc) m_setPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_path := l_value;
END m_setPath_1__pT_rV;
PROCEDURE (VAR this: LogConfigDesc) m_setFileName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_fileName := l_value;
END m_setFileName_1__pT_rV;
PROCEDURE (VAR this: LogConfigDesc) m_getDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_file: Object;
    l_document: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, LogConfig__u_getFileName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := AbFile__s_createAbFile_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := DomDocumentHelper__s_create_1__hO(AbFileLocalInputStream__new_1__hO(l_file));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_document;
    RETURN NIL;
END m_getDoc_0__p_rO;
PROCEDURE (VAR this: LogConfigDesc) m_getTypeVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_logKeyVector: Object;
    l_document: Object;
    l_logConfigTypesNodeList: Object;
    l_logConfigTypesNode: Object;
    l_logConfigTypeNodeVector: Object;
    l_size: INTEGER;
    l_node: Object;
    l_logType: Object;
    l_i: INTEGER;
BEGIN
        l_logKeyVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := LogConfig__u_getDoc_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_logConfigTypesNodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, jgetf_NAME__cLogConfigTypesData(LogConfigTypesData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_logConfigTypesNode := jm_item_1__hI__cNodeList(l_logConfigTypesNodeList, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_logConfigTypeNodeVector := DomSearchHelper__s_getAllNodes_2__hTU(jgetf_NAME__cLogConfigTypeData(LogConfigTypeData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_logConfigTypesNode));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_logConfigTypeNodeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jcast_Node(jm_get_1__hI__cBasicArrayList(l_logConfigTypeNodeVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_logType := LogConfigTypes__s_getInstance_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_logKeyVector, l_logType);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_logKeyVector;
    RETURN NIL;
END m_getTypeVector_0__p_rO;

