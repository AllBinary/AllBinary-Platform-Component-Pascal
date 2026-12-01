(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.request*)

(*jclass HttpRequestUtil extends Object*)
TYPE
  HttpRequestUtil* = POINTER TO HttpRequestUtilDesc;
  HttpRequestUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HttpRequestUtil__sinit: BOOLEAN;
  HttpRequestUtil__sv_instance*: Object;
PROCEDURE HttpRequestUtil__sget_instance*(): Object; BEGIN HttpRequestUtil__clinit(); RETURN HttpRequestUtil__sv_instance END HttpRequestUtil__sget_instance;
PROCEDURE HttpRequestUtil__sset_instance*(v: Object): Object; BEGIN HttpRequestUtil__clinit(); HttpRequestUtil__sv_instance := v; RETURN v END HttpRequestUtil__sset_instance;
PROCEDURE HttpRequestUtil__clinit*();
BEGIN
    IF HttpRequestUtil__sinit THEN RETURN END;
    HttpRequestUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HttpRequestUtil__sv_instance := HttpRequestUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpRequestUtil__clinit;
PROCEDURE HttpRequestUtil__initFields*(this: HttpRequestUtil);
BEGIN
END HttpRequestUtil__initFields;
PROCEDURE HttpRequestUtil__s_getInstance_0__p*(): Object;
BEGIN
    HttpRequestUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HttpRequestUtil__sget_instance();
    RETURN NIL;
END HttpRequestUtil__s_getInstance_0__p;
PROCEDURE HttpRequestUtil__init_0__p*(this: HttpRequestUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HttpRequestUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HttpRequestUtil__init_0__p;
PROCEDURE HttpRequestUtil__new_0__p*(): Object;
  VAR this: HttpRequestUtil;
BEGIN
    HttpRequestUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpRequestUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpRequestUtil__new_0__p;
PROCEDURE (VAR this: HttpRequestUtilDesc) m_getLastSeparatorIndex_1__pT_rI*(l_requestPath: Object): INTEGER, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
BEGIN
        l_beginIndex := jm_lastIndexOf_1__hT__cString(l_requestPath, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_beginIndex < 0) THEN
            l_beginIndex := jm_lastIndexOf_1__hT__cString(l_requestPath, jr_strx("\\"));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_beginIndex;
    RETURN 0;
END m_getLastSeparatorIndex_1__pT_rI;
PROCEDURE (VAR this: HttpRequestUtilDesc) m_generateFileName_1__pT_rT*(l_requestPath: Object): Object, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
BEGIN
        l_beginIndex := HttpRequestUtil__u_getLastSeparatorIndex_1__hT(this.jself, l_requestPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_beginIndex < 0) THEN
            RETURN l_requestPath;
        ELSE
            RETURN jm_substring_1__hI__cString(l_requestPath, (l_beginIndex + 1));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_generateFileName_1__pT_rT;

