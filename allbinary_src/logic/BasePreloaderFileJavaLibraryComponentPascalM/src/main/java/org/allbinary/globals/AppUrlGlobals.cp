(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass AppUrlGlobals extends UrlGlobalsInterface*)
TYPE
  AppUrlGlobals* = POINTER TO AppUrlGlobalsDesc;
  AppUrlGlobalsDesc* = EXTENSIBLE RECORD (UrlGlobalsInterfaceDesc)
    f_path*: Object;
  END;
VAR
  AppUrlGlobals__sinit: BOOLEAN;
  AppUrlGlobals__sv_NULL_APP_URL_GLOBALS*: Object;
PROCEDURE AppUrlGlobals__sget_NULL_APP_URL_GLOBALS*(): Object; BEGIN AppUrlGlobals__clinit(); RETURN AppUrlGlobals__sv_NULL_APP_URL_GLOBALS END AppUrlGlobals__sget_NULL_APP_URL_GLOBALS;
PROCEDURE AppUrlGlobals__sset_NULL_APP_URL_GLOBALS*(v: Object): Object; BEGIN AppUrlGlobals__clinit(); AppUrlGlobals__sv_NULL_APP_URL_GLOBALS := v; RETURN v END AppUrlGlobals__sset_NULL_APP_URL_GLOBALS;
PROCEDURE AppUrlGlobals__clinit*();
BEGIN
    IF AppUrlGlobals__sinit THEN RETURN END;
    AppUrlGlobals__sinit := TRUE;
    UrlGlobalsInterface__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AppUrlGlobals__sv_NULL_APP_URL_GLOBALS := AppUrlGlobals__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AppUrlGlobals__clinit;
PROCEDURE AppUrlGlobals__initFields*(this: AppUrlGlobals);
BEGIN
    this.f_path := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AppUrlGlobals__initFields;
PROCEDURE AppUrlGlobals__init_0__p*(this: AppUrlGlobals);
BEGIN
    UrlGlobalsInterface__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AppUrlGlobals__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AppUrlGlobals__init_0__p;
PROCEDURE AppUrlGlobals__new_0__p*(): Object;
  VAR this: AppUrlGlobals;
BEGIN
    AppUrlGlobals__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AppUrlGlobals__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AppUrlGlobals__new_0__p;
PROCEDURE (VAR this: AppUrlGlobalsDesc) m_isTestingMode_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isTestingMode_0__p_rZ;
PROCEDURE (VAR this: AppUrlGlobalsDesc) m_getWebappPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_path;
    RETURN NIL;
END m_getWebappPath_0__p_rT;
PROCEDURE (VAR this: AppUrlGlobalsDesc) m_setWebappPath_1__pT_rV*(l_path: Object), EXTENSIBLE;
BEGIN
        this.f_path := l_path;
        IF (~((jm_endsWith_1__hT__cString(this.f_path, jr_strx("\\")) OR jm_endsWith_1__hT__cString(this.f_path, jr_str("/"))))) THEN
            this.f_path := jr_concat(this.f_path, jr_strx("\\"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setWebappPath_1__pT_rV;
PROCEDURE (VAR this: AppUrlGlobalsDesc) m_getTestHtmlPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getTestHtmlPath_0__p_rT;
PROCEDURE (VAR this: AppUrlGlobalsDesc) m_getMainPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_path;
    RETURN NIL;
END m_getMainPath_0__p_rT;

