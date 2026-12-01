(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass UrlGlobalsInterface extends Object*)
TYPE
  UrlGlobalsInterface* = POINTER TO UrlGlobalsInterfaceDesc;
  UrlGlobalsInterfaceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UrlGlobalsInterface__sinit: BOOLEAN;
PROCEDURE UrlGlobalsInterface__clinit*();
BEGIN
    IF UrlGlobalsInterface__sinit THEN RETURN END;
    UrlGlobalsInterface__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsInterface__clinit;
PROCEDURE UrlGlobalsInterface__initFields*(this: UrlGlobalsInterface);
BEGIN
END UrlGlobalsInterface__initFields;
PROCEDURE UrlGlobalsInterface__init_0__p*(this: UrlGlobalsInterface);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UrlGlobalsInterface__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UrlGlobalsInterface__init_0__p;
PROCEDURE UrlGlobalsInterface__new_0__p*(): Object;
  VAR this: UrlGlobalsInterface;
BEGIN
    UrlGlobalsInterface__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UrlGlobalsInterface__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UrlGlobalsInterface__new_0__p;
PROCEDURE (VAR this: UrlGlobalsInterfaceDesc) m_getMainPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getMainPath_0__p_rT;
PROCEDURE (VAR this: UrlGlobalsInterfaceDesc) m_getTestHtmlPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getTestHtmlPath_0__p_rT;
PROCEDURE (VAR this: UrlGlobalsInterfaceDesc) m_getWebappPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getWebappPath_0__p_rT;
PROCEDURE (VAR this: UrlGlobalsInterfaceDesc) m_isTestingMode_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isTestingMode_0__p_rZ;

