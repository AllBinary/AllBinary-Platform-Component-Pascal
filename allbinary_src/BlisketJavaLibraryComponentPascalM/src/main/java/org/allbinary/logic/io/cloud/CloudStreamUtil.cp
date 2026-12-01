(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass CloudStreamUtil extends Object*)
TYPE
  CloudStreamUtil* = POINTER TO CloudStreamUtilDesc;
  CloudStreamUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CloudStreamUtil__sinit: BOOLEAN;
  CloudStreamUtil__sv_instance*: Object;
PROCEDURE CloudStreamUtil__sget_instance*(): Object; BEGIN CloudStreamUtil__clinit(); RETURN CloudStreamUtil__sv_instance END CloudStreamUtil__sget_instance;
PROCEDURE CloudStreamUtil__sset_instance*(v: Object): Object; BEGIN CloudStreamUtil__clinit(); CloudStreamUtil__sv_instance := v; RETURN v END CloudStreamUtil__sset_instance;
PROCEDURE CloudStreamUtil__clinit*();
BEGIN
    IF CloudStreamUtil__sinit THEN RETURN END;
    CloudStreamUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CloudStreamUtil__sv_instance := CloudStreamUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CloudStreamUtil__clinit;
PROCEDURE CloudStreamUtil__initFields*(this: CloudStreamUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CloudStreamUtil__initFields;
PROCEDURE CloudStreamUtil__init_0__p*(this: CloudStreamUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CloudStreamUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CloudStreamUtil__init_0__p;
PROCEDURE CloudStreamUtil__new_0__p*(): Object;
  VAR this: CloudStreamUtil;
BEGIN
    CloudStreamUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CloudStreamUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CloudStreamUtil__new_0__p;
PROCEDURE CloudStreamUtil__s_getInstance_0__p*(): Object;
BEGIN
    CloudStreamUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CloudStreamUtil__sget_instance();
    RETURN NIL;
END CloudStreamUtil__s_getInstance_0__p;
PROCEDURE (VAR this: CloudStreamUtilDesc) m_getFile_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_available: INTEGER;
BEGIN
        l_inputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_available := jm_available_0__h__cInputStream(l_inputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_available > 0) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Cloud File Bytes: "), jr_strI(l_available)), this.jself, jr_str("processRequest()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getFile_1__pO_rO;
PROCEDURE (VAR this: CloudStreamUtilDesc) m_getFileAnyWhere_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_available: INTEGER;
BEGIN
        l_inputStream := AbFileLocalInputStream__new_1__hO(l_file);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_available := jm_available_0__h__cInputStream(l_inputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_available > 0) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Local File Bytes: "), jr_strI(l_available)), this.jself, jr_str("processRequest()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_inputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_available := jm_available_0__h__cInputStream(l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_available > 0) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Cloud File Bytes: "), jr_strI(l_available)), this.jself, jr_str("processRequest()"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getFileAnyWhere_1__pO_rO;
PROCEDURE (VAR this: CloudStreamUtilDesc) m_getFileLocal_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_available: INTEGER;
BEGIN
        l_inputStream := AbFileLocalInputStream__new_1__hO(l_file);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_available := jm_available_0__h__cInputStream(l_inputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_available > 0) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Local File Bytes: "), jr_strI(l_available)), this.jself, jr_str("processRequest()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_inputStream;
    RETURN NIL;
END m_getFileLocal_1__pO_rO;

