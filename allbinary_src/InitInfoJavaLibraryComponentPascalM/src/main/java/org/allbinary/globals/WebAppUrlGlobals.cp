(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass WebAppUrlGlobals extends UrlGlobalsInterface*)
TYPE
  WebAppUrlGlobals* = POINTER TO WebAppUrlGlobalsDesc;
  WebAppUrlGlobalsDesc* = EXTENSIBLE RECORD (UrlGlobalsInterfaceDesc)
    f_path*: Object;
    f_isWebappPathSet*: BOOLEAN;
  END;
VAR
  WebAppUrlGlobals__sinit: BOOLEAN;
PROCEDURE WebAppUrlGlobals__clinit*();
BEGIN
    IF WebAppUrlGlobals__sinit THEN RETURN END;
    WebAppUrlGlobals__sinit := TRUE;
    UrlGlobalsInterface__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WebAppUrlGlobals__clinit;
PROCEDURE WebAppUrlGlobals__initFields*(this: WebAppUrlGlobals);
BEGIN
    this.f_isWebappPathSet := FALSE;
END WebAppUrlGlobals__initFields;
PROCEDURE WebAppUrlGlobals__init_0__p*(this: WebAppUrlGlobals);
BEGIN
    UrlGlobalsInterface__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WebAppUrlGlobals__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WebAppUrlGlobals__init_0__p;
PROCEDURE WebAppUrlGlobals__new_0__p*(): Object;
  VAR this: WebAppUrlGlobals;
BEGIN
    WebAppUrlGlobals__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WebAppUrlGlobals__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WebAppUrlGlobals__new_0__p;
PROCEDURE (VAR this: WebAppUrlGlobalsDesc) m_isTestingMode_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isTesting_0__h__cInitInfo(InitInfo__s_getInstance_0__h());
    RETURN FALSE;
END m_isTestingMode_0__p_rZ;
PROCEDURE (VAR this: WebAppUrlGlobalsDesc) m_getWebappPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_path;
    RETURN NIL;
END m_getWebappPath_0__p_rT;
PROCEDURE (VAR this: WebAppUrlGlobalsDesc) m_setWebappPath_1__pT_rV*(l_path: Object), EXTENSIBLE;
BEGIN
        l_path := l_path;
        this.f_isWebappPathSet := TRUE;
END m_setWebappPath_1__pT_rV;
PROCEDURE (VAR this: WebAppUrlGlobalsDesc) m_getTestHtmlPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getTestHtmlPath_0__h__cInitInfo(InitInfo__s_getInstance_0__h());
    RETURN NIL;
END m_getTestHtmlPath_0__p_rT;
PROCEDURE (VAR this: WebAppUrlGlobalsDesc) m_getMainPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_mainPath: Object;
BEGIN
        l_mainPath := jm_getMainPath_0__h__cInitInfo(InitInfo__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_mainPath)) THEN
            RETURN l_mainPath;
        ELSIF this.f_isWebappPathSet THEN
            RETURN WebAppUrlGlobals__u_getWebappPath_0__h(this.jself);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Webapp Path is not set")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMainPath_0__p_rT;

