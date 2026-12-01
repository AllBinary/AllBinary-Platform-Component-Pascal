(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass PATH_GLOBALS extends Object*)
TYPE
  PATH_GLOBALS* = POINTER TO PATH_GLOBALSDesc;
  PATH_GLOBALSDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DATA_PATH*: Object;
    f_INIT_PATH*: Object;
    f_VIEWS_PATH*: Object;
    f_LOG_PATH*: Object;
    f_BACKUP_PATH*: Object;
  END;
VAR
  PATH_GLOBALS__sinit: BOOLEAN;
  PATH_GLOBALS__sv_instance*: Object;
PROCEDURE PATH_GLOBALS__sget_instance*(): Object; BEGIN PATH_GLOBALS__clinit(); RETURN PATH_GLOBALS__sv_instance END PATH_GLOBALS__sget_instance;
PROCEDURE PATH_GLOBALS__sset_instance*(v: Object): Object; BEGIN PATH_GLOBALS__clinit(); PATH_GLOBALS__sv_instance := v; RETURN v END PATH_GLOBALS__sset_instance;
PROCEDURE PATH_GLOBALS__clinit*();
BEGIN
    IF PATH_GLOBALS__sinit THEN RETURN END;
    PATH_GLOBALS__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PATH_GLOBALS__sv_instance := PATH_GLOBALS__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PATH_GLOBALS__clinit;
PROCEDURE PATH_GLOBALS__initFields*(this: PATH_GLOBALS);
BEGIN
END PATH_GLOBALS__initFields;
PROCEDURE PATH_GLOBALS__s_getInstance_0__p*(): Object;
BEGIN
    PATH_GLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PATH_GLOBALS__sget_instance();
    RETURN NIL;
END PATH_GLOBALS__s_getInstance_0__p;
PROCEDURE PATH_GLOBALS__init_0__p*(this: PATH_GLOBALS);
  VAR
    l_stringBuffer: Object;
    l_abPathData: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PATH_GLOBALS__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_abPathData := AbPathData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("data"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(l_abPathData));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DATA_PATH := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_DATA_PATH);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INIT__cCommonStrings(CommonStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(l_abPathData));
        IF jr_exc # NIL THEN RETURN END;
        this.f_INIT_PATH := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_DATA_PATH);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(l_abPathData));
        IF jr_exc # NIL THEN RETURN END;
        this.f_LOG_PATH := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_DATA_PATH);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("backup"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(l_abPathData));
        IF jr_exc # NIL THEN RETURN END;
        this.f_BACKUP_PATH := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_INIT_PATH);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("views"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(l_abPathData));
        IF jr_exc # NIL THEN RETURN END;
        this.f_VIEWS_PATH := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END PATH_GLOBALS__init_0__p;
PROCEDURE PATH_GLOBALS__new_0__p*(): Object;
  VAR this: PATH_GLOBALS;
BEGIN
    PATH_GLOBALS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PATH_GLOBALS__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PATH_GLOBALS__new_0__p;

